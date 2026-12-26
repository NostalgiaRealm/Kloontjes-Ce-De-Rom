
/* ==== FUN_1048_0d30 @ 1048:0d30 ==== 
 * signature: undefined __stdcall16far FUN_1048_0d30(byte * param_1, int * param_2)
 * body: 1048:0d30-1048:0d6a
 */

void __stdcall16far FUN_1048_0d30(byte *param_1,int *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)&DAT_1628_0f72 != 0) &&
     (iVar1 = FUN_1048_0807((byte *)param_1,uVar2,param_2), iVar1 != 0)) {
    return;
  }
  FUN_1138_0648((byte *)param_1,uVar2,2);
  FUN_1088_002e(param_2,4);
  return;
}


