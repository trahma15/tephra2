//
// Created by Tansen Rahman on 2024-10-02.
//
#include <math.h>
#include <stdio.h>
#include <errno.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <gc.h>
#include "../common_src/prototypes.h"

void print_eruption(ERUPTION *e) {
    printf("\nContents of a structure ERUPTION are:\n");
    printf("plume_model: %d\n",e->plume_model);
    printf("vent_northing: %f\n", e->vent_northing);
    printf("vent_easting: %f\n", e->vent_easting);
    printf("total_ash_mass: %f\n", e->total_ash_mass);
    printf("min_phi: %f\n", e->min_phi);
    printf("max_phi: %f\n", e->max_phi);
    printf("mean_phi: %f\n", e->mean_phi);
    printf("sigma_phi: %f\n", e->sigma_phi);
    printf("vent_elevation: %f\n", e->vent_elevation);
    printf("max_plume_elevation: %f\n", e->max_plume_elevation);
    printf("plume_ratio: %f\n", e->plume_ratio);
    printf("pumice_density: %f\n", e->pumice_density);
    printf("lithic_density: %f\n", e->lithic_density);
    printf("column_beta: %f\n", e->column_beta);
    printf("alpha: %f\n", e->alpha);
    printf("beta: %f\n", e->beta);
    printf("diffusion_coefficient: %f\n", e->diffusion_coefficient);
    printf("fall_time_threshold: %f\n", e->fall_time_threshold);
    printf("eddy_constant: %f\n", e->eddy_constant);
}

// not necessary, just check node_
void print_wind(WIND *w) {
    printf("\nContents of a structure WIND are:\n");
    printf("wind_height: %p\n", &w->wind_height);
    printf("windspeed: %p\n", &w->windspeed);
    printf("wind_direction: %p\n", &w->wind_direction);
}