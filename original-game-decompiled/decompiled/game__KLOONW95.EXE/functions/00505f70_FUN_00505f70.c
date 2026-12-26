
/* ==== FUN_00505f70 @ 00505f70 ==== 
 * signature: WORD __cdecl FUN_00505f70(LPCSTR param_1)
 * body: 00505f70-00505fa6
 */

WORD __cdecl FUN_00505f70(LPCSTR param_1)

{
  HFILE HVar1;
  _OFSTRUCT local_88;
  
  HVar1 = OpenFile(param_1,&local_88,0x200);
  if (HVar1 == -1) {
    return local_88.nErrCode;
  }
  return 0;
}


