
/* ==== FUN_15f0_8b78 @ 15f0:8b78 ==== 
 * signature: undefined __stdcall16far FUN_15f0_8b78(int * param_1, undefined4 * param_2)
 * body: 15f0:8b78-15f0:8bb2;15f0:8bb4-15f0:8c65
 */

void __stdcall16far FUN_15f0_8b78(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c [2];
  uint local_8;
  uint *local_6;
  
  if ((param_1 == (int *)0x0) &&
     (param_1 = (int *)FUN_15f0_8a9e((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10)),
     param_1 == (int *)0x0)) {
    return;
  }
  if (*(int *)0xbcc2 == 3) {
    uVar2 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_c),8,2);
    if ((char)uVar2 != '\0') {
      local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_8),'\x01',local_c[0],param_1);
      if (local_6 == (uint *)0x0) {
        iVar3 = 2;
      }
      else {
        FUN_1058_078a(*(long *)local_6,*(long **)((uint *)local_6 + 2));
        piVar1 = (int *)*(undefined4 *)0xbcb2;
        iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
        local_14 = *(undefined4 *)(iVar3 + 0x10);
        uStack_10 = *(undefined4 *)(iVar3 + 0x14);
        FUN_1068_033c((byte *)&local_14,unaff_SS);
        uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
        iVar3 = local_8 * 0xc + (int)*(undefined4 *)param_1;
        *(undefined4 *)(iVar3 + 0x18) = local_14;
        *(undefined4 *)(iVar3 + 0x1c) = uStack_10;
        iVar3 = 4;
      }
      FUN_1078_00bc(0,iVar3);
    }
    return;
  }
  FUN_14f0_013c();
  return;
}


