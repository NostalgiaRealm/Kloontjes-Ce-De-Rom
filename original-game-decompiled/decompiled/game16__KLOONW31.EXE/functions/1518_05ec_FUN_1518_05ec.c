
/* ==== FUN_1518_05ec @ 1518:05ec ==== 
 * signature: undefined2 __stdcall16far FUN_1518_05ec(undefined4 * param_1)
 * body: 1518:05ec-1518:0654;1518:0656-1518:065a;1518:065c-1518:0665
 */

undefined2 __stdcall16far FUN_1518_05ec(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined2 uVar3;
  int in_DX;
  
  piVar2 = (int *)FUN_1010_01b6(*param_1);
  if (in_DX == 0 && piVar2 == (int *)0x0) {
LAB_1518_0606:
    uVar3 = 0;
  }
  else {
    if (piVar2[1] == 0 && *piVar2 == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)((int)**(undefined4 **)piVar2 + 0xc) & 0xc;
    }
    if (bVar1 == 0xc) {
      return 2;
    }
    if ((bVar1 < 0xd) && (bVar1 != 0)) {
      if (bVar1 == 4) goto LAB_1518_0606;
      if (bVar1 == 8) {
        return 1;
      }
    }
    uVar3 = 3;
  }
  return uVar3;
}


