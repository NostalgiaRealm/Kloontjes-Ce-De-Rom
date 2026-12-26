
/* ==== FUN_10d8_004a @ 10d8:004a ==== 
 * signature: undefined __stdcall16far FUN_10d8_004a(int param_1, int param_2, undefined2 param_3)
 * body: 10d8:004a-10d8:00fc
 */

void __stdcall16far FUN_10d8_004a(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 in_DX;
  int iVar6;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  
  if (((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') && (0 < param_1)) &&
     (param_1 < 0x7e)) {
    iVar6 = param_1 * 0x18 + param_2;
    uVar3 = *(undefined4 *)(iVar6 + 0xfac);
    iVar4 = FUN_14a8_00ee((char *)CONCAT22(param_3,(char *)(iVar6 + 0xfa8)));
    if ((6 < iVar4) && (iVar4 < 0xb)) {
      iVar5 = FUN_1010_01b6(*(undefined4 *)(iVar6 + 0xfac));
      uVar1 = *(undefined4 *)(iVar5 + 0x26);
      uVar2 = *(undefined4 *)(iVar5 + 0x2a);
      local_e = (int)((ulong)uVar2 >> 0x10);
      local_12 = (int)((ulong)uVar1 >> 0x10);
      *(int *)(iVar6 + 0xfba) = local_e - local_12;
      local_10 = (int)uVar2;
      local_14 = (int)uVar1;
      *(int *)(iVar6 + 0xfb8) = local_10 - local_14;
      FUN_14d0_04ec((undefined4 *)(param_1 * 8 + param_2 + 0x1b48),CONCAT22(iVar4,param_3),uVar3);
    }
  }
  return;
}


