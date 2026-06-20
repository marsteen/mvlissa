
#include <CPointObject.h>
#include <CRandom.h>

#include <CGL_Shader_Blurline.h>

extern float GlobalAspect;

//---------------------------------------------------------------------------
//
//
// Klasse:  CPointObject
// Methode: InitRandom
//
//
//---------------------------------------------------------------------------


#define SPEED ((1.0 / 4000.0f) * 2.0f)
#define BRIGHT 0.2f

void CPointObject::InitRandom()
{
	mPos.x = CRandom<float>::Get(-1.0f, 1.0f) * GlobalAspect;
	mPos.y = CRandom<float>::Get(-1.0f, 1.0f);
	
	mDir.x = CRandom<float>::Get(-1.0f, 1.0f) * SPEED * GlobalAspect;
	mDir.y = CRandom<float>::Get(-1.0f, 1.0f) * SPEED;
	
	mColor[0] = CRandom<float>::Get(0.6f, 1.0f) * BRIGHT;
	mColor[1] = CRandom<float>::Get(0.6f, 1.0f) * BRIGHT;
	mColor[2] = CRandom<float>::Get(0.6f, 1.0f) * BRIGHT;
	mColor[3] = CRandom<float>::Get(0.3f, 0.4f);
	
	mPointSize = CRandom<float>::Get(0.5f, 2.0f);
  
  mPhase.x = CRandom<float>::Get(0.0f, 1.0f);
  mPhase.y = CRandom<float>::Get(0.0f, 1.0f); 
  mPhase.z = CRandom<float>::Get(0.0f, 1.0f); 

  mPhaseSpeed.x = CRandom<float>::Get(1.0f, 2.0f) * 0.011f;
  mPhaseSpeed.y = CRandom<float>::Get(1.0f, 2.0f) * 0.012f; 
  mPhaseSpeed.z = CRandom<float>::Get(1.0f, 2.0f) * 0.013f; 
  
}

//---------------------------------------------------------------------------
//
//
// Klasse:  CPointObject
// Methode: NewPhase
//
//
//---------------------------------------------------------------------------

void CPointObject::NewPhase()
{
  mPhase += mPhaseSpeed;   
}

//---------------------------------------------------------------------------
//
//
// Klasse:  CPointObject
// Methode: Move
//
//
//---------------------------------------------------------------------------

void CPointObject::Move()
{
  mPos += mDir;
	if (mPos.x < -GlobalAspect) mDir.x = -mDir.x;
	if (mPos.x >  GlobalAspect) mDir.x = -mDir.x;
	if (mPos.y < -1.0f) mDir.y = -mDir.y;
	if (mPos.y >  1.0f) mDir.y = -mDir.y;
}


//---------------------------------------------------------------------------
//
//
// Klasse:  CPointObject
// Methode: Draw
//
//
//---------------------------------------------------------------------------


void CPointObject::Draw(CGL_Shader_Blurline* shader)
{
	float Green[] = { 0.0f, 1.0f, 0.1f, 0.9f };
	
	shader->SetObjAngle(0.0f);
	shader->SetObjPos(mPos.x, mPos.y);
	shader->SetObjOrigin(0.0f, 0.0f);	
	
	
	mPointData.Draw(shader, 0, 0, mPointSize, mColor);
}
