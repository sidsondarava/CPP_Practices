#include "AudioPlayer.h"
#include "PausedState.h"
#include "PlayedState.h"
#include "StoppedState.h"

int main()
{
    AudioPlayer audioPlayer(move(make_unique<StoppedState>()));
    audioPlayer.press_play();
    audioPlayer.press_pause();
    audioPlayer.press_play();
    audioPlayer.press_stop();
    audioPlayer.press_pause();
}