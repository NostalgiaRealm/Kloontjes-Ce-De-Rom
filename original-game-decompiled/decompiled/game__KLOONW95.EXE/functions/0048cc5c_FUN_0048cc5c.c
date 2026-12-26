
/* ==== FUN_0048cc5c @ 0048cc5c ==== 
 * signature: undefined __stdcall FUN_0048cc5c(int param_1, uint * param_2)
 * body: 0048cc5c-0048ccf3
 */

void FUN_0048cc5c(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short local_14;
  
  sVar4 = 0;
  sVar2 = *(short *)(*DAT_00534992 + 0xc);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(*DAT_00534992 + 0x14 + sVar4 * 0xc);
      local_14 = (short)*puVar1;
      if ((((local_14 != -1) && (local_14 != 0x95)) && (param_1 == puVar1[1])) &&
         ((uint *)puVar1[2] == param_2)) {
        FUN_004825f0(puVar1[1],(uint *)puVar1[2]);
        iVar3 = *DAT_00534992 + sVar4 * 0xc;
        *(undefined4 *)(iVar3 + 0x18) = 2;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar2);
  }
  return;
}


