
/* ==== FUN_1038_0394 @ 1038:0394 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0394(ulong param_1, int * param_2, undefined4 param_3)
 * body: 1038:0394-1038:03ce;1038:03d0-1038:041e;1038:0420-1038:0426;1038:0428-1038:044e;1038:0450-1038:04a3
 */

undefined2 __stdcall16far FUN_1038_0394(ulong param_1,int *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  uint local_4;
  
  uVar1 = (undefined2)param_3;
  if (((DAT_1628_0c6e != (code *)0x848) || (DAT_1628_0c70 != (undefined2 *)&DAT_1628_12a0)) &&
     (DAT_1628_045c == 0)) {
    DAT_1628_045c = 1;
    uVar1 = (*DAT_1628_0c6e)();
    DAT_1628_045c = 0;
    return uVar1;
  }
  if (DAT_1628_0442 == 0) {
    if ((DAT_1628_040a == 0) && (DAT_1628_0418 = DAT_1628_0418 + -1, DAT_1628_0418 < 0)) {
      DAT_1628_0418 = DAT_1628_0416;
      DAT_1628_043a = 1;
    }
    if (param_1 == 0) {
      local_4 = 0;
    }
    else if (param_1 < 0x7ff) {
      local_4 = (int)param_1 << 4;
    }
    else {
      local_4 = 0x7fff;
    }
    plVar5 = FUN_1020_0000(local_4,(undefined4 *)CONCAT22(uVar1,param_2),
                           (uint)((ulong)param_3 >> 0x10));
    puVar4 = (uint *)((ulong)plVar5 >> 0x10);
    if (puVar4 == (uint *)0x0 && (long *)plVar5 == (long *)0x0) {
      param_2[0] = 0;
      param_2[1] = -1;
      param_2[2] = -1;
      *(undefined4 *)(param_2 + 3) = *DAT_1628_2a70;
      *(undefined4 *)(param_2 + 5) = DAT_1628_2a6c;
      uVar3 = (ulong)DAT_1628_2bf8;
      param_2[7] = DAT_1628_2bf8;
    }
    else {
      uVar2 = FUN_1020_1e28((long *)plVar5,puVar4);
      uVar3 = (ulong)uVar2;
    }
  }
  else {
    uVar2 = FUN_1320_0db4(0xffff);
    uVar3 = (ulong)uVar2;
    DAT_1628_0442 = 0;
  }
  if (*param_2 == 1) {
    uVar2 = FUN_1300_15e0(0,0,0);
    uVar3 = (ulong)uVar2;
  }
  return (int)CONCAT31((int3)(uVar3 >> 8),'\x01' - (*param_2 == 0));
}


