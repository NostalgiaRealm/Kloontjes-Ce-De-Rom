
/* ==== FUN_0051df4e @ 0051df4e ==== 
 * signature: uint __stdcall FUN_0051df4e(int param_1, ushort param_2)
 * body: 0051df4e-0051e046
 */

uint FUN_0051df4e(int param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  uint3 extraout_var;
  int *piVar6;
  
  uVar1 = param_2 & *(short *)(param_1 + 0x97a) - 1U;
  piVar5 = *(int **)((short)uVar1 * 0xb2 + 0x980 + param_1);
  if (piVar5 != (int *)0x0) {
    piVar5[0xb] = 0;
  }
  piVar6 = (int *)((short)uVar1 * 0xb2 + param_1 + 0x984);
  iVar2 = *piVar6;
  while (iVar2 != 0) {
    piVar5 = (int *)FUN_0051e6d3(param_1,(int *)*piVar6);
    if ((DAT_005359f0 != (int *)0x0) &&
       (puVar3 = (uint *)DAT_005359f0[(short)uVar1], piVar5 = DAT_005359f0, puVar3 != (uint *)0x0))
    {
      FUN_004e1dd2(puVar3);
      FUN_0050bb60((uint)puVar3);
      piVar5 = DAT_005359f0;
      DAT_005359f0[(short)uVar1] = 0;
    }
    iVar2 = *piVar6;
  }
  bVar4 = false;
  if (DAT_0052d494 == '\0') {
    piVar5 = (int *)0x0;
    piVar6 = DAT_005359f0;
    if (0 < DAT_0052ae9c) {
      do {
        if (*piVar6 != 0) {
          bVar4 = true;
          break;
        }
        piVar5 = (int *)((int)piVar5 + 1);
        piVar6 = piVar6 + 1;
      } while ((int)piVar5 < DAT_0052ae9c);
    }
    if (!bVar4) {
      FUN_0051eeb6();
      piVar5 = (int *)((uint)extraout_var << 8);
    }
  }
  if ((((*(int *)(param_1 + 0x16) != 0) &&
       (piVar5 = (int *)FUN_0051e8cb(param_1,uVar1), piVar5 == (int *)0x0)) &&
      (piVar5 = (int *)FUN_0051f746(param_1), (short)piVar5 == 0)) &&
     (*(int *)(param_1 + 0x174c) != 0)) {
    piVar5 = (int *)FUN_0051d5ca(param_1);
  }
  return (uint)piVar5 & 0xffff0000;
}


