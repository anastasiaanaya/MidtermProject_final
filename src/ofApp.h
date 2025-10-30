#pragma once

#include "ofMain.h"
#include <algorithm> // Add this at the top of the file for std::min

class ofApp : public ofBaseApp{

	public:
		void setup();
		void update();
		void draw();

		void keyPressed(int key);
		void keyReleased(int key);
		void mouseMoved(int x, int y );
		void mouseDragged(int x, int y, int button);
		void mousePressed(int x, int y, int button);
		void mouseReleased(int x, int y, int button);
		void mouseEntered(int x, int y);
		void mouseExited(int x, int y);
		void windowResized(int w, int h);
		void dragEvent(ofDragInfo dragInfo);
		void gotMessage(ofMessage msg);

		//New mesh object
		ofMesh mainMesh;
		ofEasyCam mainCam;
		int width, height;
		bool b_messyMesh, b_perlinMesh, b_drawWireFrame;
		float perlinRange, perlinHeight;

		//color gradient
		int paletteSize;
		vector <ofColor> palette;
		float colorScale, colorSpeed, elapsedTime;

		ofColor samplePalette(float t);
		float fbm(float x, float y, int octaves = 4, float persistence = 0.5f);
};
