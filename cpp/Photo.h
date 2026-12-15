#ifndef PHOTO_H
#define PHOTO_H

#include "Multimedia.h"
#include <iostream>
#include <string>
#include <cstdlib>

class Photo : public Multimedia {
  private:
    double latitude{};
    double longitude{};
  public:
    Photo() {}
    Photo(const std::string &name, const std::string &path, double latitude, double longitude)
        : Multimedia(name, path), latitude(latitude), longitude(longitude) {}

    double getLatitude() const { return latitude; }
    double getLongitude() const { return longitude; }
    void setLatitude(double lat) { this->latitude = lat; }
    void setLongitude(double lon) { this->longitude = lon; }

    std::ostream &display(std::ostream &os) const override {
      return Multimedia::display(os) << "\nLatitude: " << latitude << "\nLongitude: " << longitude;
    }

    void play() const override {
      // On Mac
      std::string cmd = "open " + getPath() + " &";

      // On Linux
      // std::string cmd = "imagej " + getPath() + " &";

      std::system(cmd.data());
    }
};

#endif