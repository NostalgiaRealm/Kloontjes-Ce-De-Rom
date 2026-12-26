
/* ==== FUN_15f0_4300 @ 15f0:4300 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_4300(undefined4 * param_1, long * param_2, undefined4 param_3, long * param_4)
 * body: 15f0:4300-15f0:4388;15f0:438a-15f0:439c;15f0:439e-15f0:43d8;15f0:43da-15f0:43ee;15f0:43f0-15f0:43fe;15f0:4400-15f0:440a;15f0:440c-15f0:4414;15f0:4416-15f0:4435
 */

undefined2 __stdcall16far
FUN_15f0_4300(undefined4 *param_1,long *param_2,undefined4 param_3,long *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_3._2_2_ == 0) {
    if ((uint)param_3 == 0x76) {
      FUN_15f0_40b8(param_4,param_2);
      return 1;
    }
    if ((uint)param_3 < 0x77) {
      if ((uint)param_3 == 0x5a) {
        *param_4 = 3;
        ((long *)param_4)[1] = (long)param_2;
        return 1;
      }
      if ((uint)param_3 == 0x75) {
        FUN_15f0_4198(param_1,(long *)param_2,param_2._2_2_);
        return 0;
      }
    }
    else {
      if ((uint)param_3 == 0x96) {
        FUN_15f0_4202(0,'\0',(int *)*(undefined4 *)((int)*param_1 + 8),param_4);
        return 1;
      }
      if ((uint)param_3 < 0x97) {
        if ((char)param_3 == 'w') {
          FUN_15f0_3f86(param_2);
          return 0;
        }
        if ((char)param_3 == -0x7e) {
          return 3;
        }
      }
    }
  }
  if ((param_2 != (long *)0x0) && (*(long *)((int)*param_2 + 8) != 0)) {
    puVar3 = FUN_15e8_b068((uint *)0x0,'\0',0x78,(int *)*(undefined4 *)((int)*param_2 + 8));
    iVar2 = (int)((ulong)puVar3 >> 0x10);
    puVar1 = (uint *)puVar3;
    if ((iVar2 != 0 || puVar1 != (uint *)0x0) && (*(long *)puVar3 == 3)) {
      (*(code *)*(undefined2 *)(undefined2 *)**(undefined4 **)(puVar1 + 2))
                ((uint *)&UINT_1628_15e8,*(undefined4 *)(puVar1 + 2),0xff42,0,0,0,0,0);
      return 2;
    }
  }
  FUN_14f0_010a();
  return 2;
}


