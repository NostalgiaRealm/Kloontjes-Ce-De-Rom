
/* ==== FUN_0042072a @ 0042072a ==== 
 * signature: undefined __stdcall FUN_0042072a(short param_1, short param_2)
 * body: 0042072a-004207d7
 */

void FUN_0042072a(short param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uStack_6;
  
  puVar2 = FUN_004eb7be(1);
  FUN_004207d8(param_1,param_2,puVar2);
  iVar3 = FUN_004eb972((int *)puVar2);
  uVar4 = FUN_00416183((short)((uint)iVar3 >> 0x10),(short)iVar3);
  while (iVar3 != -1) {
    sVar1 = (short)uVar4;
    if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
        (uStack_6 = (short)((uint)uVar4 >> 0x10), 0 < uStack_6)) &&
       (uStack_6 <=
        *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134))) {
      FUN_004205fc(uVar4);
    }
    iVar3 = FUN_004eb99a((int *)puVar2,iVar3);
    uVar4 = FUN_00416183((short)((uint)iVar3 >> 0x10),(short)iVar3);
  }
  FUN_004eb823(puVar2);
  return;
}


