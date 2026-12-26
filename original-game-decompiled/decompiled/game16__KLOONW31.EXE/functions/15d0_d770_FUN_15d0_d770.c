
/* ==== FUN_15d0_d770 @ 15d0:d770 ==== 
 * signature: undefined __stdcall16far FUN_15d0_d770(undefined4 param_1, char param_2, uint param_3, int param_4, undefined2 param_5)
 * body: 15d0:d770-15d0:d87d
 */

void __stdcall16far
FUN_15d0_d770(undefined4 param_1,char param_2,uint param_3,int param_4,undefined2 param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_DX;
  int iVar6;
  undefined2 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  long *plVar10;
  uint *puVar11;
  char *pcVar12;
  undefined4 local_12;
  
  uVar9 = FUN_15c8_0fb8(param_1);
  plVar10 = FUN_15f8_984c(uVar9);
  iVar3 = param_3 * 0x14 + param_4;
  uVar2 = *(undefined1 *)((int)DAT_1628_2592 + 0x7ee);
  if (param_2 != '\0') {
    FUN_15d0_d2ac(param_2,param_3,CONCAT22(param_5,param_4));
    iVar6 = extraout_DX;
    puVar4 = (undefined4 *)FUN_15f8_9bb8();
    local_12 = (undefined4 *)CONCAT22(iVar6,puVar4);
    if (iVar6 != 0 || puVar4 != (undefined4 *)0x0) {
      puVar11 = FUN_1610_187a(param_3,param_1);
      if ((int)((ulong)puVar11 >> 0x10) != 0 || (uint *)puVar11 != (uint *)0x0) {
        if (plVar10 != (long *)0x0) {
          plVar10 = FUN_15f8_9cd2(plVar10);
          uVar7 = (undefined2)((ulong)plVar10 >> 0x10);
          pcVar8 = *(char **)plVar10;
          pcVar12 = (char *)CONCAT22(*(undefined2 *)((int)(long *)plVar10 + 2),pcVar8);
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar1 = pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (*pcVar1 != '\0');
          FUN_15f8_9976((ulong)~uVar5,(undefined2 *)pcVar12,(int *)puVar11);
          FUN_1058_0774(plVar10);
        }
        FUN_15f8_9c0a(puVar11,local_12);
        FUN_11a0_040c((undefined4 *)puVar11);
        *(undefined4 *)(iVar3 + 0x552e) = local_12;
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = 1;
        FUN_1610_1e9c(param_3,0x1b,(int *)*(undefined4 *)(iVar3 + 0x552e));
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = uVar2;
      }
    }
  }
  return;
}


