"""Configure asm-differ for Conflict: Global Terror (SLUS-21172)."""


def apply(config, args):
    config["arch"] = "mipsee"
    config["baseimg"] = "build/base.bin"
    config["myimg"] = "build/my.bin"
    config["mapfile"] = "build/game.map"
    config["map_format"] = "gnu"
    config["source_directories"] = ["src", "include", "progress/src", "progress/include"]
    config["show_line_numbers_default"] = True
