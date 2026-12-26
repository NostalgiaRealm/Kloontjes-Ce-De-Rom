
/* ==== FUN_0045f9c3 @ 0045f9c3 ==== 
 * signature: uint * __stdcall FUN_0045f9c3(int param_1)
 * body: 0045f9c3-0045fa46
 */

uint * FUN_0045f9c3(int param_1)

{
  short sVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  puVar3 = (uint *)FUN_00502f4f(((int)*(short *)(param_1 + 8) - (int)*(short *)(param_1 + 4)) * 4 +
                                4,1);
  DAT_0052e600 = DAT_0052b3c4;
  if (puVar3 != (uint *)0x0) {
    FUN_005038de(puVar3);
    puVar5 = (undefined4 *)*puVar3;
    local_8._2_2_ = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
    bVar2 = local_8._2_2_ <= *(short *)(param_1 + 8);
    local_8 = *(undefined4 *)(param_1 + 2);
    if (bVar2) {
      do {
        iVar4 = FUN_0041701e(local_8);
        sVar1 = local_8._2_2_ + 1;
        local_8 = CONCAT22(sVar1,(undefined2)local_8);
        *puVar5 = *(undefined4 *)(iVar4 + 4);
        puVar5 = puVar5 + 1;
      } while (sVar1 <= *(short *)(param_1 + 8));
    }
    FUN_00503904(puVar3);
  }
  return puVar3;
}


