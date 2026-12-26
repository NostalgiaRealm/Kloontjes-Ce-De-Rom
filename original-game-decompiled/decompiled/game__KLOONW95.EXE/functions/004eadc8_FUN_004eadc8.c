
/* ==== FUN_004eadc8 @ 004eadc8 ==== 
 * signature: undefined __stdcall FUN_004eadc8(short param_1)
 * body: 004eadc8-004eaee6
 */

void FUN_004eadc8(short param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  int iVar7;
  short sStack_a;
  ushort local_6;
  
  local_6 = 0;
  uVar4 = FUN_0043dbab();
  if ((short)uVar4 != 0) {
    do {
      if ((&DAT_00535ee8)[local_6] == param_1) {
        bVar2 = FUN_0043e0eb(local_6);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          FUN_004ea4b2(local_6 + 1);
        }
        else {
          iVar7 = 0;
          iVar6 = 0;
          puVar1 = &DAT_00535eb8 + local_6;
          uVar4 = *puVar1;
          sStack_a = (short)((uint)uVar4 >> 0x10);
          if ((sStack_a != 0) && (sVar3 = (short)uVar4, 0 < sVar3)) {
            if ((sVar3 <= *(short *)(*(int *)*DAT_0052d490 + 8)) &&
               ((0 < sStack_a &&
                (sStack_a <=
                 *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                           *DAT_0052a134))))) {
              iVar5 = FUN_0041701e(uVar4);
              if (iVar5 != 0) {
                iVar7 = *(int *)(iVar5 + 0x18);
                iVar6 = *(int *)(iVar5 + 0x1c);
              }
            }
          }
          if ((iVar7 != 0) || (iVar6 != 0)) {
            iVar7 = FUN_0043dcdb(iVar7,iVar6,local_6);
            if (iVar7 != 0) {
              FUN_0041708d(*puVar1);
              FUN_00434ef2(*puVar1,0);
            }
          }
        }
        uVar4 = FUN_004161a3(0);
        (&DAT_00535eb8)[local_6] = uVar4;
        (&DAT_00535ee8)[local_6] = 0;
      }
      local_6 = local_6 + 1;
      uVar4 = FUN_0043dbab();
    } while (local_6 < (ushort)uVar4);
  }
  return;
}


