
/* ==== FUN_00496841 @ 00496841 ==== 
 * signature: int __stdcall FUN_00496841(short param_1, short param_2)
 * body: 00496841-004968fa
 */

int FUN_00496841(short param_1,short param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_8;
  undefined2 uStack_6;
  
  iVar5 = 0;
  puVar1 = FUN_004eb7be(1);
  FUN_004207d8(param_1,param_2,puVar1);
  iVar2 = FUN_004eb972((int *)puVar1);
  uVar3 = FUN_00416183((short)((uint)iVar2 >> 0x10),(short)iVar2);
  while (iVar2 != -1) {
    local_8 = (short)uVar3;
    if ((((0 < local_8) && (local_8 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
        (uStack_6 = (short)((uint)uVar3 >> 0x10), 0 < uStack_6)) &&
       (uStack_6 <=
        *(short *)(*(short *)(local_8 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134))) {
      iVar4 = FUN_00417704(uVar3,0x18,0,0);
      iVar5 = iVar5 + iVar4;
    }
    iVar2 = FUN_004eb99a((int *)puVar1,iVar2);
    uVar3 = FUN_00416183((short)((uint)iVar2 >> 0x10),(short)iVar2);
  }
  FUN_004eb823(puVar1);
  return iVar5;
}


