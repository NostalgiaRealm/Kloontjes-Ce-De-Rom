
/* ==== FUN_1488_0a46 @ 1488:0a46 ==== 
 * signature: undefined __stdcall16far FUN_1488_0a46(long param_1, long param_2, undefined4 param_3, undefined2 * param_4)
 * body: 1488:0a46-1488:0a8c
 */

void __stdcall16far FUN_1488_0a46(long param_1,long param_2,undefined4 param_3,undefined2 *param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int *piVar2;
  long local_a;
  int local_4;
  
  piVar2 = (int *)FUN_15d0_1d4e((undefined2 *)param_4,(int)((ulong)param_4 >> 0x10));
  iVar1 = (int)((ulong)piVar2 >> 0x10);
  local_4 = iVar1;
  FUN_1078_03b2((long *)CONCAT22(unaff_SS,&local_a),param_2,param_1,(int *)piVar2,iVar1);
  FUN_1388_017a(param_2,param_1,param_3,local_a,(undefined4 *)(int *)piVar2,iVar1);
  return;
}


