#include "heist.h"
int main()
{

// Create a ScoreBoard instance and attach it to the GameEngine, then run the
// game loop until the game state is Exit

    ScoreBoard board;
    GameEngine& engine = GameEngine::getInstance();
    engine.attachScoreBoard(&board);
    while (engine.getState() != Exit)
    {
        try
        {
            engine.runStep();
        }
        catch (GameException& e)
        {
            engine.handleException(e);
        }
        catch (...)
        {
            cout << "Unexpected error. Closing." << endl;
            break;
        }
    }
    return 0;
}