
/* ==== FUN_0045ad32 @ 0045ad32 ==== 
 * signature: undefined4 __stdcall FUN_0045ad32(undefined4 param_1, int param_2, undefined4 param_3, uint * param_4, undefined1 * param_5)
 * body: 0045ad32-0045add7
 */

undefined4
FUN_0045ad32(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,undefined1 *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  *param_5 = 0;
  uVar2 = FUN_00427522(param_2);
  if (0x458 < *(short *)(*param_4 + 2)) {
    FUN_005038de(param_4);
    uVar3 = FUN_0045ac38((short *)*param_4);
    if (uVar3 == *(uint *)(*param_4 + 0x40)) {
      uVar1 = FUN_0045ac1d(*(short *)(*param_4 + 0x3a));
      uVar4 = 0;
      if ((((char)uVar1 != '\0') || (*(short *)(*param_4 + 2) == 0x163c)) || ((char)uVar2 != '\0'))
      {
        *param_5 = 1;
        *(undefined2 *)(*param_4 + 2) = *(undefined2 *)(*param_4 + 0x24);
      }
    }
    else {
      uVar4 = 0x58;
    }
    FUN_00503904(param_4);
  }
  uVar3 = *param_4;
  if (*(short *)(uVar3 + 2) == 0x163c) {
    *param_5 = 1;
    uVar3 = *param_4;
    *(undefined2 *)(uVar3 + 2) = *(undefined2 *)(uVar3 + 0x24);
  }
  else if ((char)uVar2 != '\0') {
    *param_5 = 1;
  }
  return CONCAT22((short)(uVar3 >> 0x10),uVar4);
}


