
/* ==== FUN_15f0_22e2 @ 15f0:22e2 ==== 
 * signature: uint __stdcall16far FUN_15f0_22e2(char param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 15f0:22e2-15f0:233c;15f0:233e-15f0:235c;15f0:235e-15f0:2372
 */

uint __stdcall16far
FUN_15f0_22e2(char param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = param_5;
  if ((long)param_4 < 0) {
LAB_15f0_235e:
    puVar2 = (undefined4 *)param_5;
    if (param_1 != '\0') goto LAB_15f0_236b;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar3 = (int)*param_5;
    param_5 = param_4;
    if (*(long *)(iVar3 + 8) <= (long)param_4) goto LAB_15f0_235e;
    iVar3 = (int)(undefined4 *)param_4 * 8 + iVar3;
    local_12 = *(long *)(iVar3 + 0x14);
    uStack_e = *(undefined4 *)(iVar3 + 0x18);
    uVar1 = FUN_1090_0164((uint *)CONCAT22(unaff_SS,&local_a),&local_12,unaff_SS);
    if ((char)uVar1 != '\0') {
      *param_2 = 4;
      param_2[1] = local_a;
      return (uint)CONCAT31((int3)((ulong)local_a >> 8),1);
    }
  }
  puVar2 = (undefined4 *)FUN_14f0_013c();
LAB_15f0_236b:
  return (uint)puVar2 & 0xff00;
}


