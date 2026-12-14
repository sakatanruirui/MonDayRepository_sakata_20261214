#pragma once
#include<string>

class Card
{
private:
	std::string name; //マーク
	int point; //点数
	bool isAce; //エースかどうか
public:
	//コンストラクタ・デストラクタ
	Card(const std::string& name, int point, bool isAce);
	~Card();
	//表示
	void Display() const;
	//ポイントを獲得
	int GetPoint() const;
	//エースの状態
	bool GetIsAce() const;
};

