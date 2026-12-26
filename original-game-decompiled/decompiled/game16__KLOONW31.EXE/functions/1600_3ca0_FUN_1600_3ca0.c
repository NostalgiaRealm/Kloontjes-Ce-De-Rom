
/* ==== FUN_1600_3ca0 @ 1600:3ca0 ==== 
 * signature: undefined2 __cdecl16far FUN_1600_3ca0(undefined4 param_1, undefined2 * param_2, ulong param_3, long * param_4)
 * body: 1600:3ca0-1600:3cd1
 */

undefined2 __cdecl16far
FUN_1600_3ca0(undefined4 param_1,undefined2 *param_2,ulong param_3,long *param_4)

{
  undefined4 uVar1;
  
  if (0x20 < param_3) {
    return 0x57;
  }
  uVar1 = FUN_1600_3b76((long *)param_4,(int)((ulong)param_4 >> 0x10),'\0',param_3,param_2,param_1);
  return (int)uVar1;
}


