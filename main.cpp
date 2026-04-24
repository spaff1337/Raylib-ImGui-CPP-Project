#include <raylib.h>

#include <imgui/imgui.h>
#include <imgui/rlImGui.h>

int main(int argc, char** argv) {
    InitWindow(1024, 786, "Window");
    SetWindowState(FLAG_WINDOW_RESIZABLE);
    
    SetTargetFPS(60);
    
    rlImGuiSetup(true);
    
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = NULL;
    io.LogFilename = NULL;
    
    static bool debug_menu_open = true;
    bool test_checkbox = true;
    
    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_INSERT))
            debug_menu_open = !debug_menu_open;
        
        BeginDrawing();
            ClearBackground(SKYBLUE);
            rlImGuiBegin();
            
            if (debug_menu_open) {
                ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.f, 0.f, 0.f, 0.65f));
                
                ImGui::Begin("Debug", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove);
                
                    ImGui::SetWindowPos(ImVec2(0.f, 0.f));
                    ImGui::SetWindowSize(ImVec2(300.f, GetScreenHeight()));
                    
                    ImGui::Checkbox("test", &test_checkbox);
                
                ImGui::End();
                
                ImGui::PopStyleColor();
            }

            rlImGuiEnd();
        EndDrawing();
    }
    
    rlImGuiShutdown();
    CloseWindow();
    
    return 0;
}