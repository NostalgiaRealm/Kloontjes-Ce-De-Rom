
/* ==== FUN_13a8_07f8 @ 13a8:07f8 ==== 
 * signature: undefined2 __stdcall16far FUN_13a8_07f8(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 13a8:07f8-13a8:08cc;13a8:08ce-13a8:08e0;13a8:08e2-13a8:08f4
 */

undefined2 __stdcall16far FUN_13a8_07f8(int param_1,undefined2 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  int in_DX;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_e;
  int local_4;
  
  iVar2 = FUN_1010_0052(param_3);
  if ((in_DX != 0 || iVar2 != 0) && (bVar1 = FUN_1050_1830(10,*(ulong *)(iVar2 + 0x20)), bVar1)) {
    local_4 = 6;
    pcVar3 = (char *)(param_1 + 0x55a5);
    do {
      if (*pcVar3 == '\n') {
        puVar6 = *(undefined4 **)(pcVar3 + -0xb);
        local_e = *(int *)(pcVar3 + -9);
      }
      else {
        puVar6 = (undefined4 *)0x0;
        local_e = 0;
      }
      if ((((local_e != 0 || puVar6 != (undefined4 *)0x0) &&
           (*(int *)((int)*puVar6 + 2) == (int)param_3)) &&
          (*(int *)((int)*puVar6 + 4) == param_3._2_2_)) &&
         (uVar4 = FUN_15c0_21d4(puVar6,local_e), (char)uVar4 != '\0')) break;
      pcVar3 = pcVar3 + 0x14;
      local_4 = local_4 + 1;
    } while (local_4 < 0x7e);
    if (0x7d < local_4) {
      puVar6 = (undefined4 *)0x0;
      local_e = 0;
    }
    uVar7 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar2 + 0x20),
                          (uint)((ulong)*(undefined4 *)(iVar2 + 0x20) >> 0x10));
    if ((int)((ulong)uVar7 >> 0x10) == 0) {
      if ((int)uVar7 == 0) {
        uVar5 = FUN_1440_0b04(puVar6,local_e,CONCAT22(in_DX,iVar2));
        return uVar5;
      }
      if ((int)uVar7 == 1) {
        uVar5 = FUN_13c0_1826(puVar6,local_e,CONCAT22(in_DX,iVar2));
        return uVar5;
      }
    }
  }
  return 0;
}


