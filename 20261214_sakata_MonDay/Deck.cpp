#include "Deck.h"
#include"Config_Card.h"
#include"Card.h"

#include<memory>
#include<algorithm>
#include<random>
#include<utility>
void Deck::CreateDeck()
{
    //ÉfÉbÉLÇÃê∂ê¨
    for (int suit = 0; suit < Config_Card::SUIT_COUNT; suit++)
    {
        for (int rank = 1; rank <= Config_Card::CARD_COUNT_PER_SUIT; rank++)
        {
            std::string name = Config_Card::SUIT_NAME[suit];
            int point = rank;

            bool isAce = false;


            if (rank == Config_Card::ACE_RANK)
            {
                name += "ÇÃA";
                point = Config_Card::ACE_POINT_ONE;
                isAce = true;
            }
            else if (rank >= Config_Card::JACK_RANK)
            {

                if (rank == Config_Card::JACK_RANK)
                {
                    name += "ÇÃJ";
                }
                else if (rank == Config_Card::QUEEN_RANK)
                {
                    name += "ÇÃQ";
                }
                else if (rank == Config_Card::KING_RANK)
                {
                    name += "ÇÃK";
                }
                point = Config_Card::FACE_CARD_POINT;
            }
            else
            {
                name += "ÇÃ" + std::to_string(rank);
            }
            cards.push_back(std::make_unique<Card>(name, point));
        }
    }
    //
    std::random_device rd;
    //óêêîÇÃóÒÇê∂ê¨
    std::mt19937 engine(rd());
    //èáî‘Çç¨Ç∫ÇÈ
    std::shuffle(cards.begin(), cards.end(), engine);
}

std::unique_ptr<Card> Deck::DrawCard()
{
    if (cards.empty())
    {
        return nullptr;
    }

    auto card = std::move(cards.back());
    cards.pop_back();
    return card;
}

int Deck::GetCardCount()
{
    return  static_cast<int>(cards.size());
}

bool BetChip()
{
    
}

