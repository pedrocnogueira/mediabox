#ifndef VIDEO_H
#define VIDEO_H

#include "Multimedia.h"
#include <iostream>
#include <cstdlib>

/**
 * @brief A video, characterized by its duration.
 *
 * Adds a duration to the name and path inherited from Multimedia.
 */
class Video: public Multimedia {
  private:
    int duration{};   ///< Duration, in seconds.

  public:
    /**
     * @brief Creates a video with an empty name and path, and a duration of 0.
     */
    Video() {}

    /**
     * @brief Creates a video with the given attributes.
     * @param name name of the video
     * @param path path of the video file
     * @param duration duration, in seconds
     */
    Video(const std::string &name, const std::string &path, int duration)
        : Multimedia(name, path), duration(duration) {}

    /**
     * @brief Returns the duration of the video.
     * @return the duration, in seconds
     */
    int getDuration() const { return duration; }

    /**
     * @brief Changes the duration of the video.
     * @param d the new duration, in seconds
     */
    void setDuration(int d) { duration = d; }

    /**
     * @brief Writes the video's attributes to an output stream.
     *
     * Calls Multimedia::display() for the common attributes, then adds
     * the duration.
     *
     * @param os the output stream to write to
     * @return the same stream, so that calls can be chained
     */
    std::ostream &display(std::ostream &os) const override {
      return Multimedia::display(os) << "\nDuration: " << duration;
    }

    /**
     * @brief Plays the video in an external program.
     *
     * The program is launched in the background.
     */
    void play() const override {
      // On Mac
      std::string cmd = "open " + getPath() + " &";
    
      // On Linux
      // std::string cmd = "mpv " + getPath() + " &";

      std::system(cmd.data());
    }
};

#endif
