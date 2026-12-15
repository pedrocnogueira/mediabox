#ifndef PHOTO_H
#define PHOTO_H

#include "Multimedia.h"
#include <iostream>
#include <string>
#include <cstdlib>

/**
 * @brief A photo, located by its latitude and longitude.
 *
 * Adds geographic coordinates to the name and path inherited
 * from Multimedia.
 */
class Photo : public Multimedia {
  private:
    double latitude{};    ///< Latitude, in decimal degrees.
    double longitude{};   ///< Longitude, in decimal degrees.

  public:
    /**
     * @brief Creates a photo with an empty name and path, located at (0, 0).
     */
    Photo() {}

    /**
     * @brief Creates a photo with the given attributes.
     * @param name name of the photo
     * @param path path of the image file
     * @param latitude latitude, in decimal degrees
     * @param longitude longitude, in decimal degrees
     */
    Photo(const std::string &name, const std::string &path,
          double latitude, double longitude)
        : Multimedia(name, path), latitude(latitude), longitude(longitude) {}

    /**
     * @brief Returns the latitude of the photo.
     * @return the latitude, in decimal degrees
     */
    double getLatitude() const { return latitude; }

    /**
     * @brief Returns the longitude of the photo.
     * @return the longitude, in decimal degrees
     */
    double getLongitude() const { return longitude; }

    /**
     * @brief Changes the latitude of the photo.
     * @param lat the new latitude, in decimal degrees
     */
    void setLatitude(double lat) { this->latitude = lat; }

    /**
     * @brief Changes the longitude of the photo.
     * @param lon the new longitude, in decimal degrees
     */
    void setLongitude(double lon) { this->longitude = lon; }

    /**
     * @brief Writes the photo's attributes to an output stream.
     *
     * Calls Multimedia::display() for the common attributes, then adds
     * the latitude and the longitude.
     *
     * @param os the output stream to write to
     * @return the same stream, so that calls can be chained
     */
    std::ostream &display(std::ostream &os) const override {
      return Multimedia::display(os) << "\nLatitude: " << latitude
                                     << "\nLongitude: " << longitude;
    }

    /**
     * @brief Shows the photo in an external program.
     *
     * The program is launched in the background.
     */
    void play() const override {
      // On Mac
      std::string cmd = "open " + getPath() + " &";

      // On Linux
      // std::string cmd = "imagej " + getPath() + " &";

      std::system(cmd.data());
    }
};

#endif
