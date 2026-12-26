
/* ==== FUN_1410_03d0 @ 1410:03d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1410_03d0(long param_1, undefined2 * param_2, long * param_3)
 * body: 1410:03d0-1410:0450;1410:0452-1410:048a;1410:048c-1410:04a8;1410:04aa-1410:04b0
 */

undefined2 __stdcall16far FUN_1410_03d0(long param_1,undefined2 *param_2,long *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((long *)param_3)[1] == 0) {
    if (((long *)param_3)[2] == 0) {
      if (*param_3 == 0) {
        return 0;
      }
      uVar2 = FUN_15c8_fee4(param_1,param_2,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
      return uVar2;
    }
    puVar1 = (undefined2 *)((int)**(undefined4 **)((long *)param_3 + 2) + 0x1c);
    uVar4 = (*(code *)*puVar1)();
    iVar3 = FUN_1410_0000((int)uVar4,(int)((ulong)uVar4 >> 0x10));
    *(int *)((long *)param_3 + 9) = iVar3;
  }
  else if (*(int *)((int)(long *)param_3 + 0x22) < 0) {
    uVar2 = FUN_11d0_0232((uint)param_1,(int)((ulong)param_1 >> 0x10),param_2,
                          (int *)(int *)((long *)param_3)[1],
                          (int)((ulong)((long *)param_3)[1] >> 0x10));
    if ((char)uVar2 == '\0') {
      *(undefined2 *)((long *)param_3 + 9) = DAT_1628_11b2;
    }
    else {
      *(undefined2 *)((long *)param_3 + 9) = 0;
    }
  }
  else {
    FUN_1120_0a98(param_1,(undefined2 *)
                          CONCAT22((int)((ulong)*(undefined4 *)((long *)param_3)[1] >> 0x10),
                                   (undefined2 *)
                                   ((int)*(undefined4 *)((long *)param_3)[1] +
                                    (int)((long *)param_3)[7] + (int)((long *)param_3)[8])),param_2)
    ;
    ((long *)param_3)[8] = ((long *)param_3)[8] + param_1;
  }
  return (int)((long *)param_3)[9];
}


