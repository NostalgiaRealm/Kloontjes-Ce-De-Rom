
/* ==== FUN_1610_4af8 @ 1610:4af8 ==== 
 * signature: int __stdcall16far FUN_1610_4af8(undefined4 param_1)
 * body: 1610:4af8-1610:4b82;1610:4b84-1610:4c4f
 */

int __stdcall16far FUN_1610_4af8(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar4 = 1;
  if (*(long *)(iVar3 + 0x4c) != 0) {
    uVar6 = FUN_1608_0ad0((uint *)CONCAT22(uVar5,(uint *)(iVar3 + 0x80)));
    *(undefined2 *)(iVar3 + 0x50) = (int)uVar6;
    *(undefined2 *)(iVar3 + 0x52) = (int)((ulong)uVar6 >> 0x10);
  }
  if (*(int *)(iVar3 + 0x9e) == 0) {
    if (*(int *)(iVar3 + 0xa2) != 0) goto LAB_1610_4bf6;
    if ((*(long *)(iVar3 + 0x4c) == 0) || (*(long *)(iVar3 + 0x7c) <= *(long *)(iVar3 + 0x50))) {
      bVar1 = FUN_1610_4134();
      if (bVar1) goto LAB_1610_4bee;
      if (*(long *)(iVar3 + 0x4c) != 0) {
        *(long *)(iVar3 + 0x78) = *(long *)(iVar3 + 0x78) + *(long *)(iVar3 + 0x74);
        *(long *)(iVar3 + 0x7c) = (long)*(int *)(iVar3 + 0x7a);
      }
    }
LAB_1610_4b4b:
    iVar4 = 0;
  }
  else {
    local_6 = 0;
    if (*(int *)(iVar3 + 0xa2) != 0) goto LAB_1610_4bf6;
    if (*(long *)(iVar3 + 0x4c) != 0) {
      if (*(long *)(iVar3 + 0x50) < *(long *)(iVar3 + 0x7c)) goto LAB_1610_4b4b;
      *(long *)(iVar3 + 0x7c) = *(long *)(iVar3 + 0x7c) + 5;
      if (30000 < *(long *)(iVar3 + 0x7c)) goto LAB_1610_4bf6;
    }
    uVar6 = FUN_1450_33f4((long *)CONCAT22(unaff_SS,&local_6));
    if (((int)((ulong)uVar6 >> 0x10) == 0 && (int)uVar6 == 0) && (local_6 == 0)) {
      iVar4 = 0;
    }
    if (iVar4 != 1) goto LAB_1610_4bf6;
LAB_1610_4bee:
    *(int *)(iVar3 + 0xa2) = iVar4;
  }
LAB_1610_4bf6:
  if (((*(int *)(iVar3 + 0xa0) == 0) && (*(long *)(iVar3 + 0x4c) != 0)) &&
     (*(long *)(iVar3 + 0x68) < *(long *)(iVar3 + 0x50))) {
    uVar2 = FUN_11f8_060c(&DAT_1620_77f0);
    *(uint *)(iVar3 + 0xa0) = uVar2 & 0xff;
    if ((uVar2 & 0xff) == 0) {
      *(long *)(iVar3 + 0x70) = *(long *)(iVar3 + 0x70) + *(long *)(iVar3 + 0x6c);
      *(long *)(iVar3 + 0x68) = (long)*(int *)(iVar3 + 0x72);
      iVar4 = 0;
    }
  }
  return iVar4;
}


