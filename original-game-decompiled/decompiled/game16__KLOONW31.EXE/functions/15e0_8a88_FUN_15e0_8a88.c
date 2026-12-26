
/* ==== FUN_15e0_8a88 @ 15e0:8a88 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8a88(undefined2 * param_1)
 * body: 15e0:8a88-15e0:8aec
 */

void __stdcall16far FUN_15e0_8a88(undefined2 *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  long *local_6;
  
  local_6 = (long *)0x0;
  iVar1 = FUN_11b8_218a(1,(long *)&local_6,unaff_SS,0,
                        (uint *)*(undefined4 *)((int)*(undefined4 *)0x4660 + 8));
  *(int *)0x4656 = iVar1;
  iVar1 = FUN_1488_0ee0('\0',local_6,0x400,0x56575343,param_1);
  *(int *)0x4656 = iVar1;
  if (local_6 != (long *)0x0) {
    FUN_1058_0774(local_6);
  }
  return;
}


