
/* ==== FUN_10019bc0 @ 10019bc0 ==== 
 * signature: undefined __stdcall FUN_10019bc0(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10019bc0-10019e8f
 */

/* WARNING: Removing unreachable block (ram,0x10019d1d) */

void FUN_10019bc0(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_EBX;
  int unaff_retaddr;
  int iVar7;
  int iStack_38;
  undefined4 *puStack_34;
  uint local_30;
  int iStack_2c;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  local_30 = 0;
  iVar3 = FUN_1002e400((int)(param_2 + 1));
  local_24 = FUN_1002e3f0((int)(param_2 + 1));
  puVar1 = (undefined4 *)*param_3;
  uStack_1c = (*(code *)*puVar1)(&local_30);
  if ((puStack_34 == (undefined4 *)0x0) &&
     (puVar4 = (undefined1 *)(**(code **)*param_1)(&puStack_34), iStack_38 == 0)) {
    puVar2 = (undefined4 *)*param_2;
    iStack_2c = (*(code *)*puVar2)(&iStack_38);
    if ((unaff_EBX == 0) && (((local_24 != 0 && (puVar4 != (undefined1 *)0x0)) && (iStack_2c != 0)))
       ) {
      puStack_34 = param_1 + 1;
      uStack_20 = FUN_1002e3f0((int)puStack_34);
      iStack_2c = (*(code *)puVar2[1])(&stack0xffffffc4);
      iVar5 = FUN_1002e400(iStack_38);
      iStack_38 = iVar5 * *(int *)(unaff_retaddr + 0x38) + iStack_2c;
      (*(code *)puVar1[1])(&stack0xffffffc0);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar3;
      if (0 < iVar3) {
        do {
          iVar5 = param_5;
          iVar3 = param_4;
          if (0 < iStack_38) {
            local_24 = iStack_38;
            do {
              if ((int)param_1[7] < 0) {
                puVar6 = (undefined1 *)
                         (*(int *)(iStack_8 + 0x3c) * (param_5 >> 8) +
                          *(int *)(iStack_8 + 0x2c) * (param_4 >> 8) + iStack_2c);
                iVar7 = (uint)CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]) << 8;
                if ((0 < (int)param_1[6]) || (param_2 != (int *)0xff)) {
                  iVar7 = CONCAT13(*puVar4,CONCAT12(puVar4[1],CONCAT11(puVar4[2],*puVar4)));
                }
                puVar4[2] = (char)((uint)iVar7 >> 8);
                puVar4[1] = (char)((uint)iVar7 >> 0x10);
                *puVar4 = (char)((uint)iVar7 >> 0x18);
              }
              puVar4 = puVar4 + *(int *)(iStack_c + 0x2c);
              param_4 = param_4 + *(int *)(*(int *)(iStack_10 + 4) + 0x854);
              param_5 = param_5 + *(int *)(*(int *)(iStack_10 + 4) + 0x858);
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          puVar4 = puVar4 + *(int *)(iStack_c + 0x34);
          param_4 = *(int *)(*(int *)(iStack_10 + 4) + 0x85c) + iVar3;
          param_5 = *(int *)(*(int *)(iStack_10 + 4) + 0x860) + iVar5;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


