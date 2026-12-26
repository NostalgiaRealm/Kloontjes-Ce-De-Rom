
/* ==== FUN_1120_0bea @ 1120:0bea ==== 
 * signature: undefined __stdcall16far FUN_1120_0bea(long param_1, undefined2 * param_2)
 * body: 1120:0bea-1120:0c4e
 */

void __stdcall16far FUN_1120_0bea(long param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 local_6;
  
  local_6 = param_2;
  if (0 < param_1) {
    do {
      uVar5 = (uint)param_1;
      if (0xfffb < param_1) {
        uVar5 = 0xfffc;
      }
      puVar6 = (undefined2 *)local_6;
      for (uVar4 = uVar5 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar3 = 0;
      }
      if ((uVar5 & 1) != 0) {
        *(undefined1 *)puVar6 = 0;
      }
      local_6 = (undefined2 *)
                CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 + uVar5));
      iVar1 = (uint)param_1 - uVar5;
      iVar2 = param_1._2_2_ - (uint)((uint)param_1 < uVar5);
      param_1 = CONCAT22(iVar2,iVar1);
    } while ((0 < iVar2) || ((-1 < iVar2 && (iVar1 != 0))));
  }
  return;
}


