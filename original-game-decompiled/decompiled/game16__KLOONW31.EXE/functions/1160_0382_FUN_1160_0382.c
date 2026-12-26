
/* ==== FUN_1160_0382 @ 1160:0382 ==== 
 * signature: int __stdcall16far FUN_1160_0382(undefined4 param_1, undefined4 param_2, undefined4 param_3, char param_4, int param_5, undefined4 param_6, undefined4 * param_7)
 * body: 1160:0382-1160:03de;1160:03e0-1160:044e
 */

int __stdcall16far
FUN_1160_0382(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,int param_5,
             undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  piVar2 = (int *)*(undefined4 *)((int)param_6 + 4);
  iVar4 = *piVar2;
  iVar1 = ((int *)piVar2)[1];
  if (*(int *)((int)param_6 + 2) < 1) {
    local_8 = 0;
  }
  else {
    do {
      if ((((*(char *)(iVar4 + 8) == param_4) && (*(int *)(iVar4 + 6) == param_5)) &&
          (*(int *)(iVar4 + 10) == param_3._2_2_)) &&
         (((*(int *)(iVar4 + 0xc) == (int)param_2 && (*(int *)(iVar4 + 0xe) == param_2._2_2_)) &&
          (*(int *)(iVar4 + 0x10) == (int)param_3)))) break;
      iVar4 = iVar4 + 0x12;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)((int)param_6 + 2));
  }
  if (*(int *)((int)param_6 + 2) == local_8) {
    *(int *)((int)param_6 + 2) = *(int *)((int)param_6 + 2) + 1;
    uVar3 = FUN_10c0_00f4((ulong)(uint)(*(int *)((int)param_6 + 2) * 0x12),
                          (ulong *)(ulong *)*(undefined4 *)((int)param_6 + 4),
                          (int)((ulong)*(undefined4 *)((int)param_6 + 4) >> 0x10));
    if ((char)uVar3 != '\0') {
      piVar2 = (int *)*(undefined4 *)((int)param_6 + 4);
      FUN_10a0_17fe((undefined2 *)
                    CONCAT22(((int *)piVar2)[1],(undefined2 *)(*piVar2 + local_8 * 0x12)),
                    (int)param_1,(int)((ulong)param_1 >> 0x10),param_2,(int)param_3,param_3._2_2_,
                    param_4,param_5,param_7);
    }
  }
  return local_8;
}


