#include <print>
#include "TgaImage.h"
#include <cstdint>

namespace {
	rs::TGAColor red	{ .bgra = {0, 0, 255, 255} };
	rs::TGAColor green	{ .bgra = {0, 255, 0, 255} };
	rs::TGAColor blue	{ .bgra = {255, 0, 0, 255} };
	rs::TGAColor white	{ .bgra = {255, 255, 255, 255} };
}

int main()
{
	constexpr uint32_t width{ 64 };
	constexpr uint32_t height{ 64 };
	constexpr uint32_t bytes_per_pixel{ 4 };

	rs::TGAImage image{ width, height, rs::TGAImage::Format::RGBA};
	
	rs::TGAColor a{ red };
	rs::TGAColor b{ green };
	rs::TGAColor c{ blue };

	image.set(20, 0, a);
	image.set(0, 20, b);
	image.set(20, 20, c);
	image.write_tga_file("render.tga");

	const auto pix{ image.get(20,0).bgra };
	std::print("Pixels: {}, {}, {}\n", pix[0], pix[1], pix[3]);
}
