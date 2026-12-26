
/* ==== FUN_15e8_afbc @ 15e8:afbc ==== 
 * signature: uint * __stdcall16far FUN_15e8_afbc(int param_1, int param_2)
 * body: 15e8:afbc-15e8:b05b
 */

uint * __stdcall16far FUN_15e8_afbc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint *puVar6;
  
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  uVar1 = param_1 - 1;
  puVar6 = FUN_1068_05e8(3,CONCAT22(((((int)uVar1 >> 0xf) * 3 + (uint)CARRY2(uVar1,uVar1) +
                                     (uint)CARRY2(uVar1 * 2,uVar1)) * 2 +
                                    (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 +
                                    (uint)CARRY2(uVar1 * 6,uVar1 * 6) + (uint)(0xffdf < uVar1 * 0xc)
                                    ,uVar1 * 0xc + 0x20));
  if (puVar6 != (uint *)0x0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)puVar6 >> 0x10);
    iVar3 = (int)*(undefined4 *)puVar6;
    *(int *)(iVar3 + 0xc) = param_2 + 1;
    *(int *)(iVar3 + 0x12) = param_2;
    *(int *)(iVar3 + 0xe) = param_1;
    if (0 < param_1) {
      iVar2 = 0;
      puVar4 = (undefined2 *)(iVar3 + 0x14);
      do {
        *puVar4 = 0xffff;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 6;
      } while (iVar2 < *(int *)(iVar3 + 0xe));
    }
  }
  return puVar6;
}


