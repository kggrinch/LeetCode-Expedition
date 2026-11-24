//
// Created by Kirill on 11/24/2026.
//

#ifndef DECKOFCARDS_STANDARDCARD_H
#define DECKOFCARDS_STANDARDCARD_H
#include "Card.h"

class StandardCard : public Card
{
    StandardCard();
    StandardCard(int value, Suit suite);

    int getValue() const override;

};


#endif //DECKOFCARDS_STANDARDCARD_H