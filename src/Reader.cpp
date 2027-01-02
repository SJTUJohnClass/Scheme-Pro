#include "Reader.h"

#include "Exception.h"

namespace Lexer {}

namespace Reader {
  CharStream::CharStream(std::istream& input) : in_(input) {}

  int CharStream::peek() const { return in_.peek(); }

  int CharStream::get() {
    const int character = in_.get();
    if (character == '\n') ++line_;
    return character;
  }

  std::optional<Datum_Utility::Datum> read_datum(CharStream&) {
    // TODO Reader: How should atoms, lists, comments, and abbreviations be
    // read?
    throw SchemeException::Reader_Error("Reader implementation is incomplete");
  }
}  // namespace Reader
