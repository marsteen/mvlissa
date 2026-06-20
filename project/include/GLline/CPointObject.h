#ifndef CPointObject_H
#define CPointObject_H

#include <CRectT.h>
#include <CVector2T.h>
#include <CVector3T.h>
#include "CPointData.h"
#include <CGL_Shader_Blurline.h>

class CPointObject
{
	public:

        virtual void InitRandom();
        virtual void Draw(CGL_Shader_Blurline* shader);
        virtual void Move();
        virtual void NewPhase();

        CVector2<float>  mPos;
        CVector2<float>  mDir;
        CVector3<double> mPhase;
        CVector3<double> mPhaseSpeed;
        CPointData       mPointData;
        float            mColor[4];
        float            mPointSize;
        CRectT<float>    mPosRect;
};
#endif
