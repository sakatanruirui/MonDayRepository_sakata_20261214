#include <iostream>
#include <cmath> // std::ceil（切り上げ）を使うために必要

// 勝敗の結果を表す列挙型
enum class Result {
    NORMAL_WIN,    // 通常勝利
    BLACKJACK_WIN, // ブラックジャック勝利
    DRAW,          // 引き分け
    LOSE           // 負け（ブラックジャック負け含む）
};

// ※ここに既存のブラックジャックの1ゲーム分の処理（勝敗を返す関数）があると想定
Result playOneRound() {
    // テスト用の仮の入力（実際のコードではゲームの勝敗判定ロジックに置き換えてください）
    int debugInput;
    std::cout << "【テスト用】勝敗を入力 (1:通常勝ち, 2:BJ勝ち, 3:引き分け, 4:負け): ";
    std::cin >> debugInput;
    if (debugInput == 1) return Result::NORMAL_WIN;
    if (debugInput == 2) return Result::BLACKJACK_WIN;
    if (debugInput == 3) return Result::DRAW;
    return Result::LOSE;
}

int main() {
    int chips = 20; // 初期チップは20枚

    std::cout << "=== ブラックジャック開始 ===" << std::endl;

    // チップが0以下になるまで繰り返す
    while (chips > 0) {
        std::cout << "\n現在の所持チップ: " << chips << "枚" << std::endl;

        // 1. チップを賭ける処理
        int bet = 0;
        while (true) {
            std::cout << "いくら賭けますか？ (1〜" << chips << "): ";
            std::cin >> bet;

            // 入力エラーや範囲外のチェック
            if (std::cin.fail()) {
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                std::cout << "数値を入力してください。" << std::endl;
            }
            else if (bet >= 1 && bet <= chips) {
                break; // 正しい賭け金ならループを抜ける
            }
            else {
                std::cout << "1枚から所持チップ(" << chips << "枚)の間で賭けてください。" << std::endl;
            }
        }

        // 先に賭けた分を手元から引く
        chips -= bet;

        // 2. ブラックジャックの1ゲームを実行
        Result result = playOneRound();

        // 3. 勝敗に応じたチップの獲得処理
        int payout = 0;
        switch (result) {
        case Result::NORMAL_WIN:
            payout = bet * 2; // 倍になって獲得
            std::cout << "通常勝利！ " << payout << "枚獲得しました。" << std::endl;
            break;

        case Result::BLACKJACK_WIN:
            // 2.5倍して小数点切り上げ (std::ceilを使用)
            payout = static_cast<int>(std::ceil(bet * 2.5));
            std::cout << "ブラックジャック勝利！ " << payout << "枚獲得しました。" << std::endl;
            break;
        case Result::DRAW:
            payout = bet; // 賭け分が戻る
            std::cout << "引き分けです。賭けた" << payout << "枚が戻ります。" << std::endl;
            break;

        case Result::LOSE:
            payout = 0; // 賭けた分はなくなる
            std::cout << "負けました... 賭けた" << bet << "枚を失いました。" << std::endl;
            break;
        }

        // 獲得したチップを加算
        chips += payout;
    }

    std::cout << "\nチップが0枚になりました。ゲーム終了です！" << std::endl;
    return 0;
}
