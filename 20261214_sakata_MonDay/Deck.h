#pragma once
#include<vector>
#include<memory>
class Card;

class Deck
{
private:
	//カード1枚に対する所有権の保持
	std::vector<std::unique_ptr<Card>> cards;
public:
	//デッキ生成
	void CreateDeck();
	//引く
	std::unique_ptr<Card> DrawCard();
	//残り枚数
	int GetCardCount();
};

