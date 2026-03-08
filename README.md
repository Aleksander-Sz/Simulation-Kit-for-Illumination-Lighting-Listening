# Simulation Kit for Illumination, Lighting & Listening (SKILL)
This is a group project, developped with the aim of gaining more knowledge and experience with OpenGL, physics simulations and game development.

Project authors: [Aleksander Szydłowski](https://github.com/Aleksander-Sz), [Mateusz Kozłowski](https://github.com/Mateusz-Kozlowski)

## Objectives

** Learning Goals**
- understanding modern OpenGL pipeline
- implementing simple physics collisions
- experimenting with sound ray tracing
- practicing large C++ project structure

**The finished application will include**
1. A 3D scene, rendered with OpenGL, constructed based on a scene layout provided in a file.
2. Support for fully textured models, as well as uniform materials.
3. The ability to move around the scene using awsd and the mouse, as well as to jump.
4. Collisions between the player and objects in the scene.
5. Sound sources.
6. Pathtracing for sound.
7. Support for assets that the player can interact with.
8. A lighting model more complex than a simple Phong model.

Target platform: Windows

## Conventions

To maintain high quality in our work, we decided to use some well-defined conventions.
1. Scrum - work is organized in sprints, but no daily meetings are held.
2. [Commit naming](https://gist.github.com/qoomon/5dfcdf8eec66a051ecd85625518cfd13)
3. [Branch naming](https://www.geeksforgeeks.org/git/how-to-naming-conventions-for-git-branches/)
4. Unit testing - CI/CD Pipeline with GitHub Actions

## GitHub repo rules

- main contains code that is working and was tested
- No direct commits to the main branch
- Pull requests to the main branch must be accepted by a reviewer

## Third-party Libraries

- GLFW – window and input
- GLAD – OpenGL function loader
- GLM – mathematics
- stb_image – texture loading
- Assimp – model loading
- ImGui – debug interface

## Engine Modules

- Core – application loop, timing, logging
- Rendering – OpenGL renderer, shaders, materials
- Scene – scene graph and object management
- Physics – collision detection and movement
- Audio – sound sources and propagation
- Input – keyboard and mouse handling

## Coding Style

- Classes: PascalCase
- Functions: PascalCase
- Variables: camelCase
- Constants: UPPER_CASE
- Member variables: m_variableName