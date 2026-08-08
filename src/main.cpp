#include <wx/wx.h>

class paradajka : public wxApp {
public:
    bool OnInit() {
        wxFrame* frame = new wxFrame(NULL, wxID_ANY, "Hello");
        frame->Show(true);
        return true;
    }
};

wxIMPLEMENT_APP(paradajka);