set_project("arkfi")
set_version("0.0.1")

target("arkfi")
    set_kind("headeronly")
    add_includedirs("include", {public = true})
