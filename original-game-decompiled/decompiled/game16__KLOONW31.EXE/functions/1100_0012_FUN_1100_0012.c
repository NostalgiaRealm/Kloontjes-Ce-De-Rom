
/* ==== FUN_1100_0012 @ 1100:0012 ==== 
 * signature: undefined __stdcall16far FUN_1100_0012(ulong param_1, undefined4 param_2, undefined2 param_3, long * param_4)
 * body: 1100:0012-1100:0092
 */

void __stdcall16far FUN_1100_0012(ulong param_1,undefined4 param_2,undefined2 param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined2 uVar7;
  
  *(undefined1 *)0x4619 = 0;
  *(undefined1 *)((int)DAT_1628_2592 + 0x7e3) = 0;
  uVar3 = DAT_1628_1de2;
  if (DAT_1628_1088 == '\0') {
    param_1 = param_1 & 0xfffffffd;
  }
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  plVar5 = (long *)param_4;
  if ((int)plVar5[1] != 4) {
    FUN_1600_1996(param_2,param_1,param_4,(undefined4 *)0x0);
    return;
  }
  *(undefined4 *)0x7ab0 = 0;
  plVar6 = (long *)0x7ab4;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar2 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  *(ulong *)0x7bcc = param_1;
  *(undefined1 *)0x7aae = 1;
  FUN_1600_1a32();
  return;
}


