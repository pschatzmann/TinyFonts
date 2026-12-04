// TinyFontsGPU.h - TinyFonts for TinyGPU in one header.
//
// Arduino only resolves headers at the top level of a library's src/ folder,
// so this header gives sketches and other libraries a single include for the
// TinyGPU integration and the bundled Lato fonts:
//
//   #include <TinyFontsGPU.h>
//   tinyfonts::TinyGPUFont<RGB565> body(tinyfonts::Lato16);
//
#pragma once

#include <TinyFonts/Fonts/Lato8.h>
#include <TinyFonts/Fonts/Lato12.h>
#include <TinyFonts/Fonts/Lato16.h>
#include <TinyFonts/Fonts/Lato32.h>
#include <TinyFonts/Integrations/TinyGPU.h>
