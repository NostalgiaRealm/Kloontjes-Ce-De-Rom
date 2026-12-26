
/* ==== FUN_1000670b @ 1000670b ==== 
 * signature: SIZE_T __cdecl FUN_1000670b(undefined4 * param_1, undefined4 param_2)
 * body: 1000670b-100067bc;100067c2-100067d8;100067ed-100067f9
 */

SIZE_T __cdecl FUN_1000670b(undefined4 *param_1,undefined4 param_2)

{
  HGLOBAL pvVar1;
  SIZE_T local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    switch(param_2) {
    case 1:
      local_8 = GlobalSize(param_1);
      break;
    case 2:
      local_8 = FUN_10005f2c((int)param_1);
      break;
    case 3:
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    case 4:
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    case 5:
      pvVar1 = GlobalHandle(param_1);
      local_8 = GlobalSize(pvVar1);
      break;
    default:
      local_8 = 0;
    }
  }
  return local_8;
}


