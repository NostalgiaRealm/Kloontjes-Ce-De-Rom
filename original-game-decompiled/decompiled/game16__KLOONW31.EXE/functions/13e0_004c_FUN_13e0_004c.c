
/* ==== FUN_13e0_004c @ 13e0:004c ==== 
 * signature: undefined __stdcall16far FUN_13e0_004c(int param_1, int param_2)
 * body: 13e0:004c-13e0:00ab
 */

void __stdcall16far FUN_13e0_004c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + *DAT_1628_0bea
  ;
  iVar1 = ((int *)DAT_1628_0bea)[1];
  if ((iVar1 != 0 || iVar2 != 0x154) && (param_2 <= *(int *)(iVar2 + 8))) {
    FUN_11c8_00c2((long *)(long *)*(undefined4 *)(iVar2 + 10),
                  (int)((ulong)*(undefined4 *)(iVar2 + 10) >> 0x10));
    *(undefined4 *)(iVar2 + 10) = 0;
    *(undefined2 *)(iVar2 + 8) = 0;
  }
  return;
}


