//***************************************************************************
//
//
// @PROJECT  :	Basic SDL
// @VERSION  :	1.0
// @FILENAME :	CGL_Shader_Blurline.cpp
// @DATE     :	8.1.2015
//
// @AUTHOR   :	Martin Steen
// @EMAIL    :	martin@martin-steen.de
//
//
//***************************************************************************

#include <iostream>
#include <CGL_Shader_Blurline2.h>
#include <CRandom.h>

extern const char* shader_blurline2_frag;
extern const char* shader_blurline2_vert;

using namespace std;

//---------------------------------------------------------------------------
//
//
// Klasse:  CContextBlurline
// Methode
//
//
//---------------------------------------------------------------------------

void CGL_Shader_Blurline::InitShader()
{
    CGL_Shader::InitShader(shader_blurline2_vert, shader_blurline2_frag);
    uAngle   = GetUniformLocation("uAngle");
    uPos     = GetUniformLocation("uPos");
    uColor   = GetUniformLocation("uColor");
    uPhase   = GetUniformLocation("uPhase");
    uBrightness = GetUniformLocation("uBrightness");

	uObjAngle  = GetUniformLocation("uObjAngle");
	uObjPos    = GetUniformLocation("uObjPos");
	uObjOrigin = GetUniformLocation("uObjOrigin");
	uObjScale  = GetUniformLocation("uObjScale");


	cout << "uPos       =" << uPos   << endl;
	cout << "uAngle     =" << uAngle << endl;
	cout << "uColor     =" << uColor << endl;
	cout << "uObjAngle  =" << uObjAngle << endl;
	cout << "uObjPos    =" << uObjPos << endl;
	cout << "uObjOrigin =" << uObjOrigin << endl;
	cout << "uObjScale  =" << uObjScale << endl;

    mPhaseValue[0] = CRandom<float>::Get(0.6f, 1.0f);
    mPhaseValue[1] = CRandom<float>::Get(0.6f, 1.0f);
    mPhaseValue[2] = CRandom<float>::Get(0.6f, 1.0f);
    mPhaseValue[3] = CRandom<float>::Get(0.6f, 1.0f);

    UseProgram();
    SetObjScale(1.0f);
    SetBrightness(0.25f);
};

//---------------------------------------------------------------------------
//
//
// Klasse:  CContextBlurline
// Methode
//
//
//---------------------------------------------------------------------------

void CGL_Shader_Blurline::SetAngle(float w) const
{
	glUniform1f(uAngle, w);
}

void CGL_Shader_Blurline::SetObjAngle(float w) const
{
	glUniform1f(uObjAngle, w);
}

void CGL_Shader_Blurline::SetObjScale(float w) const
{
	glUniform1f(uObjScale, w);
}


void CGL_Shader_Blurline::SetObjPos(float x, float y) const
{
	glUniform2f(uObjPos, x, y);
}


void CGL_Shader_Blurline::SetPhase(float r, float g, float b) const
{
	glUniform3f(uPhase, r, g, b);
}


void CGL_Shader_Blurline::SetObjOrigin(float x, float y) const
{
	glUniform2f(uObjOrigin, x, y);
}


void CGL_Shader_Blurline::SetBrightness(float b) const
{
  glUniform1f(uBrightness, b);
}

void CGL_Shader_Blurline::NewPhase()
{
  mPhaseValue[0] += 0.1;
  mPhaseValue[1] += 0.11;
  mPhaseValue[2] += 0.12;

  SetPhase(mPhaseValue[0], mPhaseValue[1], mPhaseValue[2]);


}


//---------------------------------------------------------------------------
//
//
// Klasse:  CContextBlurline
// Methode
//
//
//---------------------------------------------------------------------------

void CGL_Shader_Blurline::SetPos(float x, float y) const
{
 	glUniform2f(uPos, x, y);

}

//---------------------------------------------------------------------------
//
//
// Klasse:  CContextBlurline
// Methode
//
//
//---------------------------------------------------------------------------

void CGL_Shader_Blurline::SetColor(float r, float g, float b, float a) const
{
 	glUniform4f(uColor, r, g, b, a);
}

//---------------------------------------------------------------------------
//
//
// Klasse:  CContextBlurline
// Methode
//
//
//---------------------------------------------------------------------------

void CGL_Shader_Blurline::SetColor(const float* color) const
{
 	glUniform4fv(uColor, 1, color);
}
