
/* ==== FUN_10a0_0938 @ 10a0:0938 ==== 
 * signature: undefined2 * __stdcall16far FUN_10a0_0938(undefined2 * param_1, int param_2, byte * param_3, undefined2 param_4)
 * body: 10a0:0938-10a0:09bf
 */

undefined2 * __stdcall16far
FUN_10a0_0938(undefined2 *param_1,int param_2,byte *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0024(&local_6,0);
  local_a = *puVar1;
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    do {
      puVar1 = (undefined4 *)
               FUN_10a0_07de((undefined2 *)&local_6,param_2,(byte *)CONCAT22(param_4,param_3),iVar2)
      ;
      local_a = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


