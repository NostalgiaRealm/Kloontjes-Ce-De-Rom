
/* ==== FUN_1168_0776 @ 1168:0776 ==== 
 * signature: undefined __stdcall16far FUN_1168_0776(undefined4 param_1, undefined4 * param_2)
 * body: 1168:0776-1168:07bc;1168:07be-1168:07d2
 */

void __stdcall16far FUN_1168_0776(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if ((*(int *)(iVar1 + 10) != *(int *)&DAT_1628_0f98) &&
     (*(int *)(iVar1 + 10) != *(int *)&DAT_1628_0f9a)) {
    OFFSETRGN(unaff_CS,param_1);
    FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_a),param_2);
    return;
  }
  FUN_1018_00f6((int)param_1,(int)((ulong)param_1 >> 0x10),(int *)CONCAT22(uVar2,(int *)(iVar1 + 2))
               );
  return;
}


