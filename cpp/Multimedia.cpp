#include "Multimedia.h"

Multimedia::Multimedia() : name{}, path{} {}

Multimedia::Multimedia(
  const std::string &name, 
  const std::string &path
) : name(name), path(path) {}

std::string Multimedia::getName() const { return name; }
std::string Multimedia::getPath() const { return path; }

void Multimedia::setName(const std::string &_name) { name = _name; }
void Multimedia::setPath(const std::string &_path) { path = _path; }

std::ostream& Multimedia::display(std::ostream &os) const {
  os << "Media name: " << this->name << "\n" << "Path: " << this->path;
  return os;
}
