
/* ==== FUN_00466b4a @ 00466b4a ==== 
 * signature: undefined2 __stdcall FUN_00466b4a(short param_1)
 * body: 00466b4a-00466b86
 */

undefined2 FUN_00466b4a(short param_1)

{
  short sVar1;
  HFILE HVar2;
  undefined2 uVar3;
  
  uVar3 = 0xffff;
  sVar1 = (&DAT_00536de0)[param_1];
  if (0 < sVar1) {
    HVar2 = _lclose((int)sVar1);
    uVar3 = (short)HVar2;
  }
  (&DAT_00536de0)[param_1] = 0;
  FUN_004667bf(param_1);
  return uVar3;
}


