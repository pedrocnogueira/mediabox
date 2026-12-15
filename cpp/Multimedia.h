#ifndef MULTIMEDIA_H
#define MULTIMEDIA_H

#include <string>
#include <iostream>

/**
 * @brief Base class of all multimedia objects handled by the set-top box.
 *
 * A Multimedia object holds what every kind of media has in common:
 * a name and the path to its file on disk. Specific media types
 * (photos, videos, films, ...) are defined as subclasses.
 *
 * This class is abstract: it cannot be instantiated, only its subclasses can.
 *
 * The attributes are private (encapsulation): they can only be read
 * or changed through the getters and setters.
 *
 * Example:
 * @code
 * Multimedia* m = new Photo("holidays", "/home/me/holidays.jpg", 48.7, 2.2);
 * m->display(std::cout) << std::endl;   // prints the photo's attributes
 * m->setName("summer");
 * delete m;
 * @endcode
 */
class Multimedia {
  private:
    std::string name;   ///< Name of the multimedia object.
    std::string path;   ///< Full path of the associated file.

  public:
    /**
     * @brief Creates a multimedia object with an empty name and path.
     */
    Multimedia();

    /**
     * @brief Creates a multimedia object with the given name and file.
     * @param name name of the object
     * @param path full path of the associated file
     *             (e.g. "/home/me/video.mp4")
     */
    Multimedia(const std::string& name, const std::string& path);

    /**
     * @brief Destroys the object.
     *
     * Nothing to free here: the std::string attributes release
     * their own memory automatically. The destructor is virtual so that
     * deleting a subclass object through a Multimedia* also calls the
     * subclass destructor.
     */
    virtual ~Multimedia() {}

    /**
     * @brief Returns the name of the object.
     * @return a copy of the name
     */
    std::string getName() const;

    /**
     * @brief Returns the path of the associated file.
     * @return a copy of the full path
     */
    std::string getPath() const;

    /**
     * @brief Changes the name of the object.
     * @param _name the new name
     */
    void setName(const std::string& _name);

    /**
     * @brief Changes the path of the associated file.
     * @param _path the new full path
     */
    void setPath(const std::string& _path);

    /**
     * @brief Writes the object's attributes to an output stream.
     *
     * The object is not modified (const method). Because the stream is
     * a parameter, the same method can print to the Terminal
     * (std::cout), to a file (std::ofstream) or to a string
     * (std::stringstream).
     *
     * @param os the output stream to write to
     * @return the same stream, so that calls can be chained, e.g.
     *         @code m->display(std::cout) << std::endl; @endcode
     */
    virtual std::ostream& display(std::ostream &os) const;

    /**
     * @brief Plays the object (shows the photo, plays the video, ...).
     *
     * Pure virtual method: each type of media needs a different program,
     * so there is no implementation here and every concrete subclass
     * must provide its own. This makes Multimedia an abstract class.
     */
    virtual void play() const = 0;
};

#endif
