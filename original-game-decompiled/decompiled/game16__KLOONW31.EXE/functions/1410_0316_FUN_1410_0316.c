
/* ==== FUN_1410_0316 @ 1410:0316 ==== 
 * signature: undefined2 __stdcall16far FUN_1410_0316(long param_1, long param_2, long * param_3)
 * body: 1410:0316-1410:03c6;1410:03c8-1410:03ce
 */

undefined2 __stdcall16far FUN_1410_0316(long param_1,long param_2,long *param_3)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_a;
  undefined2 local_8;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  plVar2 = (long *)param_3;
  if (plVar2[1] == 0) {
    if ((plVar2[2] == 0) && (*param_3 != 0)) {
      uVar3 = FUN_15c8_fcfe(param_1,param_2,*param_3);
      return uVar3;
    }
  }
  else {
    if (param_1 == -1) {
      param_1 = 0;
    }
    plVar2[8] = -1;
    local_6 = param_1;
    uVar4 = FUN_1148_1bb8(param_2);
    local_8 = (undefined2)((ulong)uVar4 >> 0x10);
    local_a = (undefined2)uVar4;
    local_6 = FUN_1148_1bb8(local_6);
    uVar1 = FUN_11d0_0232(8,0,(undefined2 *)CONCAT22(unaff_SS,&local_a),(int *)(int *)plVar2[1],
                          (int)((ulong)plVar2[1] >> 0x10));
    if ((char)uVar1 == '\0') {
      *(undefined2 *)(plVar2 + 9) = DAT_1628_11b2;
    }
    plVar2[7] = *(long *)((int)*(undefined4 *)plVar2[1] + 8);
  }
  return 0;
}


