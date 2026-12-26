
/* ==== FUN_1608_f794 @ 1608:f794 ==== 
 * signature: int __stdcall16far FUN_1608_f794(long * param_1, int param_2, undefined2 param_3)
 * body: 1608:f794-1608:f7da
 */

int __stdcall16far FUN_1608_f794(long *param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (*(int *)((int)*param_1 + 0x5e) < 2) {
    return 0;
  }
  FUN_1368_0856(param_3,0,(undefined2 *)&local_6,unaff_SS);
  puVar1 = FUN_1378_1a74(param_1,param_2,local_6);
  iVar2 = FUN_1608_f72e((int *)CONCAT22(param_2,param_1),(int)puVar1);
  return iVar2;
}


