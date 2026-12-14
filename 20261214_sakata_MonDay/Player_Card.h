#pragma once
#include<vector>
#include<memory>
class Card;
class Player_Card
{
private:
	//カード(ハンド)
	std::vector<std::unique_ptr<Card>> hands;
public:
	//追加(引く)
	void AddCard(std::unique_ptr<Card> card);
	//表示
	void DisplayCards() const;
	//持っているポイント(カードの点数)
	int GetTotalPoint() const;

};

