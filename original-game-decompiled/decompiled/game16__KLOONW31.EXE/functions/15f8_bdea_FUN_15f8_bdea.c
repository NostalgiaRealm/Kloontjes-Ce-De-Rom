
/* ==== FUN_15f8_bdea @ 15f8:bdea ==== 
 * signature: long __stdcall16far FUN_15f8_bdea(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:bdea-15f8:be32;15f8:be34-15f8:bf15
 */

long __stdcall16far FUN_15f8_bdea(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_7c [7];
  undefined1 local_6e;
  long local_68 [11];
  undefined4 local_3c [10];
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = param_2;
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  local_e = *(undefined4 *)(iVar3 + 0x12);
  local_12 = *(undefined4 *)(iVar3 + 0x16);
  local_a = *(long *)(iVar3 + 0x1a);
  if (((int)local_12 == 2) && (*(int *)(iVar3 + 0x18) == 0)) {
    FUN_1120_0bea(0x40,(undefined2 *)CONCAT22(unaff_SS,local_7c));
    uVar5 = local_4;
    local_6e = (undefined1)local_12;
    local_68[0] = 0;
    FUN_1410_010c(local_a,(long)*(int *)((int)*param_1 + 0x10),local_e,
                  (undefined4 *)CONCAT22(local_4,param_1),local_3c,unaff_SS);
    FUN_1150_0000(local_a,(undefined4 *)CONCAT22(unaff_SS,local_3c),0,
                  (undefined2 *)CONCAT22(unaff_SS,local_7c));
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    uVar1 = *(uint *)(iVar4 + 0x10);
    uVar2 = uVar1 + (uint)local_a;
    iVar3 = ((int)uVar1 >> 0xf) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a);
    FUN_1410_010c(CONCAT22((*(int *)(iVar4 + 10) - iVar3) - (uint)(*(uint *)(iVar4 + 8) < uVar2),
                           *(uint *)(iVar4 + 8) - uVar2),CONCAT22(iVar3,uVar2),local_e,
                  (undefined4 *)CONCAT22(uVar5,param_1),local_3c,unaff_SS);
    FUN_1150_0000(0,(undefined4 *)CONCAT22(unaff_SS,local_3c),3,
                  (undefined2 *)CONCAT22(unaff_SS,local_7c));
    iVar3 = *(int *)0x4656;
    local_14 = iVar3 >> 0xf;
    if (iVar3 == 0x10) {
      *(undefined2 *)0x4656 = 0;
    }
    if ((iVar3 != 0) && (local_68[0] != 0)) {
      FUN_1068_03a2(0,local_68,unaff_SS);
    }
    return local_68[0];
  }
  return 0;
}


