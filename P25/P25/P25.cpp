#include <stdio.h>
#include <stdlib.h>
#include <time.h> // for srand(time(0))

// 函式原型
void shuffle(int wDeck[][13]);
void deal(const int wDeck[][13], const char* wFace[], const char* wSuit[]);

// 主函式
int main(void)
{
    // 儲存花色的字串陣列 (Pointer Array of Suit)
    const char* suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    // 儲存牌面的字串陣列 (Pointer Array of Face)
    const char* face[13] = {
        "Ace", "Deuce", "Three", "Four",
        "Five", "Six", "Seven", "Eight",
        "Nine", "Ten", "Jack", "Queen", "King"
    };

    // 模擬撲克牌的二維陣列，4行(花色) x 13列(牌面)，初始值為 0
    int deck[4][13] = { 0 };

    // 使用系統時間設定亂數種子
    srand(time(0));

    // 洗牌
    shuffle(deck);

    // 發牌並輸出結果
    deal(deck, face, suit);

    system("pause");
    return 0;
}

// shuffle 函式：將 52 張牌隨機放入 deck 陣列中
void shuffle(int wDeck[][13])
{
    int row;    // 花色 (0-3)
    int column; // 牌面 (0-12)
    int card;   // 牌的編號 (1-52)

    for (card = 1; card <= 52; card++)
    {
        do
        {
            // 產生隨機的花色和牌面
            row = rand() % 4;
            column = rand() % 13;
        } while (wDeck[row][column] != 0); // 確保該位置還沒放過牌

        wDeck[row][column] = card; // 將牌編號放入隨機位置
    }
}

// deal 函式：根據 deck 陣列的順序輸出牌面和花色
void deal(const int wDeck[][13], const char* wFace[], const char* wSuit[])
{
    int card;
    int row;
    int column;

    // 依牌的編號 (1到52) 順序發牌
    for (card = 1; card <= 52; card++)
    {
        // 搜尋 deck 陣列，找到當前牌編號 (card) 所在的位置
        for (row = 0; row <= 3; row++)
        {
            for (column = 0; column <= 12; column++)
            {
                if (wDeck[row][column] == card)
                {
                    // 輸出牌面、花色，並根據 card % 2 == 0 決定是否換行
                    // wFace[column] 輸出牌面 (Ace, Two, ...)
                    // wSuit[row] 輸出花色 (Hearts, Diamonds, ...)
                    printf("%5s of %s%c", wFace[column], wSuit[row],
                        card % 2 == 0 ? '\n' : '\t');
                }
            }
        }
    }
}