
/* ==== FUN_004159ea @ 004159ea ==== 
 * signature: undefined4 __stdcall FUN_004159ea(uint param_1, short param_2)
 * body: 004159ea-00415a86
 */

undefined4 FUN_004159ea(uint param_1,short param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uStack_e;
  undefined4 local_8;
  
  local_8 = FUN_004161a3((short)param_1);
  sVar3 = param_1._2_2_;
  if (param_1._2_2_ == 0) {
    sVar3 = 1;
  }
  if ((short)param_1 < 1) {
    uVar1 = FUN_004b22d5(DAT_0052d490);
    param_1 = (uint)uVar1;
  }
  sVar3 = sVar3 + -1;
  while( true ) {
    param_1 = CONCAT22(sVar3,(undefined2)param_1);
    uVar2 = FUN_004168fb(param_1,param_2);
    uStack_e = (short)((uint)uVar2 >> 0x10);
    if (uStack_e != 0) break;
    if (sVar3 == 0) goto LAB_00415a5f;
    sVar3 = 0;
  }
  FUN_00415b1a(uVar2);
  if (DAT_0052e600 == 0) {
    local_8 = uVar2;
  }
LAB_00415a5f:
  if (local_8._2_2_ != 0) {
    uVar2 = FUN_0041565a(local_8);
    if ((char)uVar2 == '\0') {
      local_8 = FUN_004161a3((undefined2)param_1);
    }
  }
  return local_8;
}


