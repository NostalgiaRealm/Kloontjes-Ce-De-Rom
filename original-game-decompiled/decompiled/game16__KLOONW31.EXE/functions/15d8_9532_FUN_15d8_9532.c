
/* ==== FUN_15d8_9532 @ 15d8:9532 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_9532(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, undefined4 * param_4, undefined2 * param_5)
 * body: 15d8:9532-15d8:95b6;15d8:95b8-15d8:9614
 */

undefined4 __stdcall16far
FUN_15d8_9532(undefined2 *param_1,undefined1 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  int *piVar6;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  local_a = 0;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  puVar2 = (undefined4 *)param_4;
  local_6 = (int *)*param_4;
  local_18 = *param_1;
  local_16 = puVar3[2];
  local_14 = puVar3[4];
  local_12 = puVar3[6];
  local_10 = CONCAT11(*param_2,*param_2);
  local_e = CONCAT11(param_2[1],param_2[1]);
  local_c = CONCAT11(param_2[2],param_2[2]);
  if ((int)local_6 == 2 && *(int *)((int)puVar2 + 2) == 0) {
    if ((*(byte *)(puVar2 + 5) & 8) == 0) {
      FUN_1578_1d68((int)puVar2[3],(int)((ulong)puVar2[3] >> 0x10),(int *)(int *)puVar2[2],
                    (uint)((ulong)puVar2[2] >> 0x10),(int *)CONCAT22(unaff_SS,(int *)0x3d0));
      piVar1 = (int *)*(undefined2 *)0x3d0;
      uVar4 = *(undefined2 *)0x3d2;
    }
    else {
      piVar6 = (int *)FUN_15e0_e942(puVar2[6]);
      uVar4 = (undefined2)((ulong)piVar6 >> 0x10);
      piVar1 = (int *)piVar6;
    }
    local_6 = (int *)CONCAT22(uVar4,piVar1);
    FUN_15c8_7230((int)&local_10,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,&local_18),
                  (int *)CONCAT22(uVar4,piVar1),param_5);
  }
  else {
    local_a = 0x800407d0;
  }
  return local_a;
}


