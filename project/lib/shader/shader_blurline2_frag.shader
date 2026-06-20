//
// Fragment Shader
//

// uniform vec4 uColor;
uniform vec4  uColor;
uniform vec3  uPhase;
uniform float uBrightness;
varying vec2  vTextVary;    // Textur-Koordinaten


void main()
{
	float klim = 0.5;
   //gl_FragColor = uColor;
  
  vec4 ColorPhase = vec4(1.0, 0.0, 0.0, 1.0);
  //uPhase = vec3(1.0, 1.0, 1.0);
  
  /*
  ColorPhase.r = clamp(uColor.r + sin(uPhase.r * 0.01) * 0.5, 0.0, 1.0);
  ColorPhase.g = clamp(uColor.g + sin(uPhase.g * 0.011) * 0.5, 0.0, 1.0);
  ColorPhase.b = clamp(uColor.b + sin(uPhase.b * 0.012) * 0.5, 0.0, 1.0);
  */
  
  ColorPhase.r = (sin(uPhase.r * 0.1)  + 1.0) * uBrightness;
  ColorPhase.g = (sin(uPhase.g * 0.11) + 1.0) * uBrightness;
  ColorPhase.b = (sin(uPhase.b * 0.12) + 1.0) * uBrightness;
  
   
	if (vTextVary.x > klim)
	{
		gl_FragColor = ColorPhase;
		//float d = klim; //+ (1.0 - (vTextVary.x * vTextVary.x));
		//gl_FragColor = vec4(uColor.r, uColor.g, uColor.b, uColor.a * d);
		
	}
	else
	{
		//float d = vTextVary.x / (klim * 1.2);
		float d = vTextVary.x / klim;
		d = d * d;
		gl_FragColor = vec4(ColorPhase.r, ColorPhase.g, ColorPhase.b, ColorPhase.a * d);
		//gl_FragColor = vec4(0.0, 1.0, 0.0, 1.0);
	}
	
	
}
