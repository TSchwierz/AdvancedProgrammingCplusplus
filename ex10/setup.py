from pybind11.setup_helpers import Pybind11Extension, build_ext
from setuptools import setup

ext_modules = [
    Pybind11Extension(
        "skeleton_module",
        [
            "skeleton_binding.cpp",
        ],
        include_dirs=[
            # Path to pybind11 headers
            ".",
        ],
        language='c++',
    ),
]

setup(
    name="skeleton_module",
    ext_modules=ext_modules,
    cmdclass={"build_ext": build_ext},
    zip_safe=False,
    python_requires=">=3.6",
)