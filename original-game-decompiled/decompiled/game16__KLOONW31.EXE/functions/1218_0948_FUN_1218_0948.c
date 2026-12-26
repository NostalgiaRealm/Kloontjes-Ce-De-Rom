
/* ==== FUN_1218_0948 @ 1218:0948 ==== 
 * signature: undefined __stdcall16far FUN_1218_0948(undefined4 * param_1, undefined2 param_2)
 * body: 1218:0948-1218:09fa;1218:09fc-1218:0a24
 */

void __stdcall16far FUN_1218_0948(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_12a [70];
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a [2];
  int *local_6;
  
  local_a[0] = 0;
  local_a[1] = 0;
  local_6 = (int *)*param_1;
  iVar2 = *(int *)((int)param_1 + 2);
  if (*(long *)((int *)local_6 + 0x13) == 0) {
    puVar1 = FUN_15c0_2506();
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    piVar3 = (int *)local_6;
    piVar3[0x13] = (int)puVar1;
    piVar3[0x14] = iVar2;
    if (iVar2 != 0 || piVar3[0x13] != 0) {
      uVar4 = FUN_15c0_2850(local_a,unaff_SS,(long *)CONCAT22(unaff_SS,local_12a),local_6,param_1[1]
                           );
      if ((char)uVar4 != '\0') {
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        FUN_15c0_2640((int)param_1[1],(int)((ulong)param_1[1] >> 0x10),
                      (undefined4 *)CONCAT22(unaff_SS,&local_12),
                      (long *)CONCAT22(uVar4,(int *)local_6 + 0x15),
                      *(undefined4 *)((int *)local_6 + 0x13),local_12a,unaff_SS,local_a[0],
                      local_a[1]);
        if (*(int *)0x4656 != 0) {
          FUN_1068_03a2(1,(long *)((int *)local_6 + 0x13),(int)((ulong)local_6 >> 0x10));
          return;
        }
        FUN_1018_00f6(-(int)local_12,-local_12._2_2_,(int *)CONCAT22(unaff_SS,&local_12));
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined4 *)((int *)local_6 + 0xc) = local_12;
        *(undefined4 *)((int *)local_6 + 0xe) = uStack_e;
      }
    }
  }
  return;
}


