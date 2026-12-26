
/* ==== FUN_1000b2c1 @ 1000b2c1 ==== 
 * signature: undefined FUN_1000b2c1(void)
 * body: 1000b2c1-1000b308
 */

int FUN_1000b2c1(undefined4 param_1,FILE *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  
  FID_conflict___lock_file(param_2);
  iVar1 = FUN_1000c100((int *)param_2);
  iVar2 = FUN_1000c1e0((int *)param_2,param_3,(undefined4 *)&stack0x00000010);
  FUN_1000c1a0(iVar1,param_2);
  FID_conflict___lock_file(param_2);
  return iVar2;
}


