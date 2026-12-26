
/* ==== FUN_1090_0164 @ 1090:0164 ==== 
 * signature: uint __stdcall16far FUN_1090_0164(uint * param_1, long * param_2, undefined2 param_3)
 * body: 1090:0164-1090:018e;1090:0190-1090:01a8;1090:01aa-1090:01bc;1090:01be-1090:01eb
 */

uint __stdcall16far FUN_1090_0164(uint *param_1,long *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint in_AX;
  uint uVar2;
  ulong uVar3;
  uint in_DX;
  
  if (*param_2 == 4) {
    uVar2 = *(uint *)(param_2 + 1);
    in_DX = *(uint *)((int)param_2 + 6);
  }
  else {
    if (*param_2 != 9) {
      if (*param_2 != 2) {
        if (*param_2 == 6) {
          puVar1 = (undefined2 *)((int)**(undefined4 **)param_2[1] + 0x14);
          in_AX = (*(code *)*puVar1)();
          uVar3 = (ulong)in_AX;
          if ((char)in_AX != '\0') goto LAB_1090_0188;
        }
        return in_AX & 0xff00;
      }
      uVar3 = 0;
      param_1[0] = 0;
      param_1[1] = 0;
      goto LAB_1090_0188;
    }
    uVar2 = FUN_1008_0638();
  }
  uVar3 = (ulong)uVar2;
  *param_1 = uVar2;
  ((uint *)param_1)[1] = in_DX;
LAB_1090_0188:
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}


