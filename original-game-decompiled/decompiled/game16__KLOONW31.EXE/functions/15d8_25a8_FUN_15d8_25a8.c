
/* ==== FUN_15d8_25a8 @ 15d8:25a8 ==== 
 * signature: int __stdcall16far FUN_15d8_25a8(ulong * param_1, int param_2, undefined2 param_3, uint * param_4, undefined2 param_5)
 * body: 15d8:25a8-15d8:25f8;15d8:25fa-15d8:26fd
 */

int __stdcall16far
FUN_15d8_25a8(ulong *param_1,int param_2,undefined2 param_3,uint *param_4,undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStackY_30;
  int iStackY_2c;
  undefined4 local_1a;
  undefined4 local_16;
  int local_a;
  uint uStack_8;
  ulong local_6;
  
  local_a = 0;
  local_6 = 0;
  if (param_4[1] != 0) {
    (*DAT_1628_25ee)();
    if (*(long *)(param_4 + 100) == 0) {
      uStack_8 = (uint)((ulong)-*(long *)(param_4 + 100) >> 0x10);
    }
    else {
      uStack_8 = 0;
    }
    uVar1 = FUN_1008_0638();
    if ((*(uint *)(param_2 + 10) <= uStack_8) &&
       (((*(uint *)(param_2 + 10) < uStack_8 || (*(uint *)(param_2 + 8) < uVar1)) &&
        (*(long *)(param_4 + 0x66) == 0)))) {
      iVar2 = FUN_15d8_2338(*param_4);
      if (iVar2 != 0) {
        iVar2 = *(uint *)(param_2 + 0xc) - *(uint *)(param_2 + 8);
        iVar4 = (*(int *)(param_2 + 0xe) - *(int *)(param_2 + 10)) -
                (uint)(*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 8));
        _iStackY_2c = CONCAT22(iVar4,iVar2);
        iVar3 = uVar1 - *(uint *)(param_2 + 8);
        iVar5 = (uStack_8 - *(int *)(param_2 + 10)) - (uint)(uVar1 < *(uint *)(param_2 + 8));
        uStackY_30 = CONCAT22(iVar5,iVar3);
        local_16 = CONCAT22(iVar5,iVar3);
        local_1a = CONCAT22(iVar4,iVar2);
        local_6 = uStackY_30 / _iStackY_2c;
        local_a = (int)(local_16 % local_1a) + (int)*(undefined4 *)(param_2 + 8);
        goto LAB_15d8_26e0;
      }
    }
    local_a = uVar1 + ((int)*(undefined4 *)(param_2 + 8) - (int)*(undefined4 *)(param_2 + 0xc)) *
                      (int)*(undefined4 *)(param_4 + 0x66);
    local_6 = *(ulong *)(param_4 + 0x66);
  }
LAB_15d8_26e0:
  if (param_1 != (ulong *)0x0) {
    *param_1 = local_6;
  }
  return local_a;
}


