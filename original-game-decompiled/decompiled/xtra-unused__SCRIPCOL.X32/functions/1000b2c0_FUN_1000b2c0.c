
/* ==== FUN_1000b2c0 @ 1000b2c0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2c0(FILE * param_1, undefined4 param_2)
 * body: 1000b2c0-1000b2c0
 */

int FUN_1000b2c0(FILE *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  FID_conflict___lock_file(param_1);
  iVar1 = FUN_1000c100((int *)param_1);
  iVar2 = FUN_1000c1e0((int *)param_1,param_2,(undefined4 *)&stack0x0000000c);
  FUN_1000c1a0(iVar1,param_1);
  FID_conflict___lock_file(param_1);
  return iVar2;
}


