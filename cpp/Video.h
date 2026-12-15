#ifndef VIDEO_H
#define VIDEO_H

#include "Multimedia.h"
#include <iostream>
#include <cstdlib>

class Video: public Multimedia {
  private:
    int duration{};
  public:
    Video() {}
    Video(const std::string &name, const std::string &path, int duration)
        : Multimedia(name, path), duration(duration) {}

    int getDuration() const { return duration; }
    void setDuration(int d) { duration = d; }

    std::ostream &display(std::ostream &os) const override {
      return Multimedia::display(os) << "\nDuration: " << duration;
    }

    void play() const override {
      // On Mac
      std::string cmd = "open " + getPath() + " &";
    
      // On Linux
      // std::string cmd = "mpv " + getPath() + " &";

      std::system(cmd.data());
    }
};

#endif