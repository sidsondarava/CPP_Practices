#include "AudioPlayer.h"

AudioPlayer::AudioPlayer(unique_ptr<IAudioPlayerState> initialPlayerState) : playerState(move(initialPlayerState))
{}

void AudioPlayer::press_play()
{
    playerState->press_play(*this);
}

void AudioPlayer::press_pause()
{
    playerState->press_pause(*this);
}

void AudioPlayer::press_stop()
{
    playerState->press_stop(*this);
}

void AudioPlayer::transition_to(unique_ptr<IAudioPlayerState> newPlayerState)
{
    playerState = move(newPlayerState);
}