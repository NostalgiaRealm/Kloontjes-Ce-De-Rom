
/* ==== FUN_12f8_0a58 @ 12f8:0a58 ==== 
 * signature: int __stdcall16far FUN_12f8_0a58(undefined4 * param_1, long param_2, undefined4 param_3)
 * body: 12f8:0a58-12f8:0adf
 */

int __stdcall16far FUN_12f8_0a58(undefined4 *param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  
  *param_1 = 0;
  local_a = (undefined4 *)*(long *)((int)param_2 + 0x8c);
  if (local_a != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)*local_a;
      puVar1 = (undefined4 *)*piVar3;
      iVar2 = ((int *)piVar3)[1];
      iVar4 = FUN_12f8_1142(param_3,local_a);
      if (iVar4 != 0) {
        *param_1 = local_a;
        if (param_2 != *(long *)0x226) {
          return iVar4;
        }
        *(undefined4 *)0x230 = local_a;
        *(int *)0x22e = iVar4;
        return iVar4;
      }
      local_a = (undefined4 *)CONCAT22(iVar2,puVar1);
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return 0;
}


