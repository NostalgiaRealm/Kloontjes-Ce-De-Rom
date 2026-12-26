
/* ==== FUN_15e8_d9c2 @ 15e8:d9c2 ==== 
 * signature: long __stdcall16far FUN_15e8_d9c2(undefined2 param_1, undefined2 param_2, int param_3, int * param_4)
 * body: 15e8:d9c2-15e8:da59
 */

long __stdcall16far FUN_15e8_d9c2(undefined2 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_a;
  
  piVar6 = param_4;
  lVar4 = FUN_15e8_d92c((undefined4 *)param_4);
  FUN_1188_00c2(lVar4 + (ulong)(uint)(param_3 << 3),(undefined4 *)(int *)piVar6,
                (int)((ulong)piVar6 >> 0x10));
  FUN_1010_03d6((int *)0x0,0,param_4);
  local_a = (int)lVar4;
  piVar2 = (int *)(local_a + *param_4);
  iVar1 = ((int *)param_4)[1];
  if (0 < param_3) {
    do {
      iVar3 = FUN_15e8_d5ae();
      *piVar2 = iVar3;
      piVar2[1] = iVar3 >> 0xf;
      uVar5 = FUN_15e8_d5d2();
      piVar2[2] = (int)uVar5;
      piVar2[3] = (int)((ulong)uVar5 >> 0x10);
      piVar2 = piVar2 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  FUN_1010_0404();
  return lVar4;
}


