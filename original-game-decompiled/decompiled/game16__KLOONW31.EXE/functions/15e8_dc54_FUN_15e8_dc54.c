
/* ==== FUN_15e8_dc54 @ 15e8:dc54 ==== 
 * signature: long __stdcall16far FUN_15e8_dc54(undefined2 param_1, undefined2 param_2, int param_3, int * param_4)
 * body: 15e8:dc54-15e8:dd53
 */

long __stdcall16far FUN_15e8_dc54(undefined2 param_1,undefined2 param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 local_48 [5];
  undefined2 local_3e [21];
  undefined2 local_14;
  undefined2 *local_12;
  int local_e;
  
  lVar6 = FUN_15e8_d92c((undefined4 *)param_4);
  iVar4 = param_3;
  if (4 < param_3) {
    iVar4 = param_3 + 5;
  }
  FUN_1188_00c2(lVar6 + (ulong)(uint)(iVar4 * 2),(undefined4 *)(int *)param_4,param_4._2_2_);
  FUN_1010_03d6((int *)0x0,0,param_4);
  puVar3 = local_48;
  local_14 = 0;
  iVar5 = param_3;
  local_12 = puVar3;
  if (0 < param_3) {
    do {
      uVar1 = FUN_15e8_d5ae();
      *puVar3 = uVar1;
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 0);
  }
  local_e = (int)lVar6;
  iVar5 = ((int *)param_4)[1];
  puVar2 = (undefined2 *)(*param_4 + local_e);
  puVar3 = puVar2;
  if (0 < iVar4) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xffff;
      puVar3 = puVar3 + 1;
    }
  }
  local_14 = 0;
  if (0 < param_3) {
    puVar3 = local_48;
    local_12 = puVar2;
    do {
      if (puVar3 < local_3e) {
        *puVar2 = *puVar3;
      }
      else {
        puVar2[5] = *puVar3;
      }
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  FUN_1010_0404();
  return lVar6;
}


