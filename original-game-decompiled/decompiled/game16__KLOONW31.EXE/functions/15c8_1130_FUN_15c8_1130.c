
/* ==== FUN_15c8_1130 @ 15c8:1130 ==== 
 * signature: int __stdcall16far FUN_15c8_1130(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 15c8:1130-15c8:1166
 */

int __stdcall16far FUN_15c8_1130(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  puVar2 = (undefined4 *)FUN_1600_e33a(local_a,0,(long *)param_3,(int)((ulong)param_3 >> 0x10));
  iVar1 = *(int *)((int)puVar2 + 2);
  *param_1 = *puVar2;
  return -(uint)(iVar1 == 0);
}


