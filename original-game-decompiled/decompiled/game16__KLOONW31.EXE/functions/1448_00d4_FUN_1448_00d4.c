
/* ==== FUN_1448_00d4 @ 1448:00d4 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_00d4(long * param_1, long param_2)
 * body: 1448:00d4-1448:0164;1448:0166-1448:0178;1448:017a-1448:019a
 */

undefined4 __stdcall16far FUN_1448_00d4(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  int local_8;
  
  uStack_a = 0;
  local_8 = 0;
  uVar3 = 1;
  local_10 = (undefined4 *)CONCAT22(DAT_1628_1c96,(undefined4 *)0x7a90);
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x7a90 >> 0x10);
  iVar2 = (int)*(undefined4 *)*(undefined4 *)0x7a90;
  iVar1 = *(int *)(iVar2 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar2 + 8) != 0)))) {
    do {
      uVar5 = FUN_1150_018e(uVar3,(undefined4 *)*local_10);
      iVar2 = (int)((ulong)uVar5 >> 0x10);
      iVar1 = (int)uVar5;
      if ((iVar2 != 0 || iVar1 != 0) &&
         ((*(long *)(iVar1 + 0x66) != 0 &&
          (((*(long *)(iVar1 + 0x82) != 0 || (*(long *)(iVar1 + 0x76) != 0)) &&
           (local_8 = local_8 + 1, local_8 == param_2)))))) {
        *param_1 = (long)*(int *)(iVar1 + 0x804);
        local_c = 0;
        goto LAB_1448_0190;
      }
      uVar3 = uVar3 + 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)*local_10 >> 0x10);
      iVar2 = (int)*(undefined4 *)*local_10;
      iVar1 = *(int *)(iVar2 + 10);
    } while (((int)uVar3 >> 0xf < iVar1) ||
            (((int)uVar3 >> 0xf <= iVar1 && (uVar3 <= *(uint *)(iVar2 + 8)))));
  }
  local_c = 0x7d8;
  uStack_a = 0x8004;
  *param_1 = 0;
LAB_1448_0190:
  return CONCAT22(uStack_a,local_c);
}


