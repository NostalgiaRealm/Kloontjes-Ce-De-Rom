
/* ==== FUN_1498_0700 @ 1498:0700 ==== 
 * signature: undefined2 * __stdcall16far FUN_1498_0700(undefined2 * param_1, int param_2, undefined4 param_3)
 * body: 1498:0700-1498:07ac
 */

undefined2 * __stdcall16far FUN_1498_0700(undefined2 *param_1,int param_2,long param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined2 local_a [2];
  undefined4 local_6;
  
  puVar1 = FUN_1010_0024(&local_6,0);
  local_e = *puVar1;
  if ((int)param_3 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    do {
      uVar2 = (undefined2)((ulong)param_3 >> 0x10);
      puVar1 = FUN_1010_0000(&local_6,uVar2,(int)param_3);
      puVar1 = (undefined4 *)FUN_1130_0902(local_a,param_2,*puVar1);
      local_e = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      if (0xffff < param_3) {
        uVar2 = 0;
      }
      iVar3 = (int)param_3 + 1;
      param_3 = CONCAT22(uVar2,iVar3);
    } while (iVar3 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_1 = (undefined2)local_e;
  param_1[1] = local_e._2_2_;
  return param_1;
}


