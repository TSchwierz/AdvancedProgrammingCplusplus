#include <pybind11/pybind11.h>
#include "skeleton.hh"

namespace py = pybind11;

PYBIND11_MODULE(skeleton_module, m) {    
    py::class_<skeleton>(m, "Skeleton")
        .def(py::init<int, int, int, int>(), 
             "Constructor",
             py::arg("t_max") = 200, 
             py::arg("n_consumer") = 2, 
             py::arg("max_prod") = 1, 
             py::arg("n_prod_to_q") = 10)
        .def("startThreads", &skeleton::startThreads, 
             "Start all threads");
}