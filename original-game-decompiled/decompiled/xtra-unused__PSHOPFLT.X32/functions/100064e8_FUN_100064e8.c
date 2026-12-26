
/* ==== FUN_100064e8 @ 100064e8 ==== 
 * signature: undefined4 __cdecl FUN_100064e8(undefined4 * param_1)
 * body: 100064e8-100065c4
 */

undefined4 __cdecl FUN_100064e8(undefined4 *param_1)

{
  SIZE_T SVar1;
  HGLOBAL pvVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  
  local_8 = 0;
  SVar1 = GlobalSize(param_1);
  if (SVar1 == 0) {
    pvVar2 = GlobalHandle(param_1);
    SVar1 = GlobalSize(pvVar2);
    if ((0 < (int)SVar1) && (local_8 = 5, 4 < (int)SVar1)) {
      pvVar2 = GlobalHandle((LPCVOID)*param_1);
      SVar3 = GlobalSize(pvVar2);
      if (0 < (int)SVar3) {
        local_8 = 3;
        if ((SVar1 == 0x15) && (param_1[2] == SVar3)) {
          local_8 = 2;
        }
        else if ((SVar1 == 8) && (param_1[1] == 0x464f544f)) {
          local_8 = 4;
        }
      }
    }
  }
  else {
    local_8 = 1;
  }
  return local_8;
}


