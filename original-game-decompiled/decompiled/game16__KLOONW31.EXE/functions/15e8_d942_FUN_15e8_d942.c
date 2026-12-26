
/* ==== FUN_15e8_d942 @ 15e8:d942 ==== 
 * signature: long __stdcall16far FUN_15e8_d942(undefined2 param_1, undefined2 param_2, int param_3, int * param_4)
 * body: 15e8:d942-15e8:d9c1
 */

long __stdcall16far FUN_15e8_d942(undefined2 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long lVar4;
  int *piVar5;
  int local_a;
  
  piVar5 = param_4;
  lVar4 = FUN_15e8_d92c((undefined4 *)param_4);
  FUN_1188_00c2(lVar4 + (ulong)(uint)(param_3 * 2),(undefined4 *)(int *)piVar5,
                (int)((ulong)piVar5 >> 0x10));
  FUN_1010_03d6((int *)0x0,0,param_4);
  local_a = (int)lVar4;
  puVar2 = (undefined2 *)(local_a + *param_4);
  iVar1 = ((int *)param_4)[1];
  if (0 < param_3) {
    do {
      uVar3 = FUN_15e8_d5ae();
      *puVar2 = uVar3;
      param_3 = param_3 + -1;
      puVar2 = puVar2 + 1;
    } while (param_3 != 0);
  }
  FUN_1010_0404();
  return lVar4;
}


