
/* ==== FUN_100175af @ 100175af ==== 
 * signature: uint __cdecl FUN_100175af(uint param_1, int param_2, int param_3)
 * body: 100175af-100175e3;100175e9-10017661
 */

uint __cdecl FUN_100175af(uint param_1,int param_2,int param_3)

{
  uint local_8;
  
  if (((int)param_1 < -7999) && (-0x2711 < (int)param_1)) {
    local_8 = param_1;
  }
  else if (param_1 == 0) {
    local_8 = 0;
  }
  else if (param_2 == 0) {
    local_8 = param_1;
  }
  else {
    local_8 = param_1 & 0x7ffbffff;
  }
  if ((param_3 != 0) && (0 < (int)local_8)) {
    local_8 = -local_8;
  }
  return local_8;
}


