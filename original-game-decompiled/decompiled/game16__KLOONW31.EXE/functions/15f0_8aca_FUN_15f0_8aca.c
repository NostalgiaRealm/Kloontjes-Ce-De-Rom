
/* ==== FUN_15f0_8aca @ 15f0:8aca ==== 
 * signature: undefined __stdcall16far FUN_15f0_8aca(int * param_1, int param_2, undefined4 * param_3)
 * body: 15f0:8aca-15f0:8b06;15f0:8b08-15f0:8b62;15f0:8b64-15f0:8b76
 */

void __stdcall16far FUN_15f0_8aca(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  int *piVar2;
  undefined4 local_12;
  undefined4 uStack_e;
  uint local_a [2];
  uint *local_6;
  
  piVar2 = (int *)CONCAT22(param_2,param_1);
  if ((param_2 == 0 && param_1 == (int *)0x0) &&
     (piVar2 = (int *)FUN_15f0_8a9e((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10)),
     piVar2 == (int *)0x0)) {
    return;
  }
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_a),8,2);
  if ((char)uVar1 != '\0') {
    local_6 = FUN_15e8_b068((uint *)0x0,'\0',local_a[0],piVar2);
    if (local_6 != (uint *)0x0) {
      local_12 = *(undefined4 *)local_6;
      uStack_e = *(undefined4 *)((uint *)local_6 + 2);
      FUN_1068_033c((byte *)&local_12,unaff_SS);
      FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_12));
      return;
    }
    FUN_1078_00bc(0,2);
  }
  return;
}


