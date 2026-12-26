
/* ==== FUN_11b0_027a @ 11b0:027a ==== 
 * signature: undefined __stdcall16far FUN_11b0_027a(char param_1, int param_2, int param_3, long param_4, undefined2 param_5, long * param_6)
 * body: 11b0:027a-11b0:02fe;11b0:0300-11b0:030e;11b0:0310-11b0:03f3
 */

void __stdcall16far
FUN_11b0_027a(char param_1,int param_2,int param_3,long param_4,undefined2 param_5,long *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint extraout_DX;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long local_e;
  undefined2 local_8;
  undefined4 *local_6;
  
  uVar7 = (undefined2)((ulong)param_6 >> 0x10);
  plVar6 = (long *)param_6;
  if (((0x45a < (int)plVar6[2]) && (*param_6 != 0)) &&
     (local_6 = (undefined4 *)FUN_1078_06d2(param_4,0x4c637478,(undefined2 *)*param_6),
     local_6 != (undefined4 *)0xffffffff)) {
    if ((param_1 != '\0') && ((int)plVar6[2] < 0x4bb)) {
      FUN_1510_0292((long)local_6,*param_6);
      FUN_1488_0de0(param_4,0x4c637478,(undefined2 *)(undefined2 *)*param_6,
                    (int)((ulong)*param_6 >> 0x10));
      return;
    }
    bVar1 = (int)plVar6[2] < 0x4b1;
    local_8 = CONCAT11(bVar1,(undefined1)local_8);
    iVar2 = FUN_11b8_08e4(bVar1,(int *)CONCAT22(unaff_SS,&local_e),(long)local_6,*param_6);
    *(int *)0x4656 = iVar2;
    if (iVar2 == 0) {
      uVar8 = *(undefined4 *)((int)DAT_1628_2592 + 0x76);
      FUN_10d0_01bc((int)uVar8,(int)((ulong)uVar8 >> 0x10),local_e);
      plVar6[1] = local_e;
      uVar4 = extraout_DX;
      for (; param_3 <= param_2; param_3 = param_3 + 1) {
        puVar3 = FUN_1010_0000(&local_6,param_3,param_5);
        plVar6 = (long *)FUN_1010_0052(*puVar3);
        uVar5 = uVar4 | (uint)plVar6;
        local_8 = uVar4;
        if (((uVar5 != 0) && (*(char *)((int)plVar6 + 0xe) != '\0')) &&
           (local_6 = (undefined4 *)*plVar6, local_6 != (undefined4 *)0x0)) {
          uVar7 = (undefined2)((ulong)*local_6 >> 0x10);
          iVar2 = (int)*local_6;
          uVar8 = FUN_10d0_0028(*(long *)(iVar2 + 0x10),local_e);
          uVar5 = (uint)((ulong)uVar8 >> 0x10);
          *(undefined2 *)(iVar2 + 4) = (int)uVar8;
          *(uint *)(iVar2 + 6) = uVar5;
        }
        uVar4 = uVar5;
      }
    }
  }
  return;
}


