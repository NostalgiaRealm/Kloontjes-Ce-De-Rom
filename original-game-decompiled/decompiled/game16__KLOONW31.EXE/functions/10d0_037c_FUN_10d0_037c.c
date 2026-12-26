
/* ==== FUN_10d0_037c @ 10d0:037c ==== 
 * signature: undefined __stdcall16far FUN_10d0_037c(long * param_1)
 * body: 10d0:037c-10d0:03fe;10d0:0400-10d0:0416
 */

void __stdcall16far FUN_10d0_037c(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  uVar3 = 1;
  local_c = (undefined4 *)CONCAT22(DAT_1628_1c96,(undefined4 *)0x7a90);
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x7a90 >> 0x10);
  iVar2 = (int)*(undefined4 *)*(undefined4 *)0x7a90;
  iVar1 = *(int *)(iVar2 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar2 + 8) != 0)))) {
    do {
      uVar5 = FUN_1150_018e(uVar3,(undefined4 *)*local_c);
      iVar2 = (int)((ulong)uVar5 >> 0x10);
      iVar1 = (int)uVar5;
      if ((iVar2 != 0 || iVar1 != 0) &&
         ((*(long *)(iVar1 + 0x66) != 0 &&
          ((*(long *)(iVar1 + 0x82) != 0 || (*(long *)(iVar1 + 0x76) != 0)))))) {
        local_8 = local_8 + 1;
      }
      uVar3 = uVar3 + 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)*local_c >> 0x10);
      iVar2 = (int)*(undefined4 *)*local_c;
      iVar1 = *(int *)(iVar2 + 10);
    } while (((int)uVar3 >> 0xf < iVar1) ||
            (((int)uVar3 >> 0xf <= iVar1 && (uVar3 <= *(uint *)(iVar2 + 8)))));
  }
  *param_1 = (long)local_8;
  return;
}


