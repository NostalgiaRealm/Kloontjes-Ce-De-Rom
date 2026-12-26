
/* ==== FUN_1040_074c @ 1040:074c ==== 
 * signature: uint __stdcall16far FUN_1040_074c(int * param_1)
 * body: 1040:074c-1040:077c;1040:077e-1040:0789;1040:078c-1040:0796;1040:0798-1040:07e2;1040:07e4-1040:0812
 */

uint __stdcall16far FUN_1040_074c(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  piVar1 = (int *)*param_1;
  iVar2 = piVar5[1];
  uVar4 = piVar5[4];
  if (uVar4 == 0x16) {
    (piVar5 + 0xd)[0] = 0;
    (piVar5 + 0xd)[1] = 0;
    uVar4 = 0x16;
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
      if ((*(byte *)(piVar1 + 6) & 0x14) != 0) {
        return 0x16;
      }
      if (piVar1[1] == 0 && *piVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(byte *)((int)**(undefined4 **)piVar1 + 0xc) & 0xc;
      }
      if (uVar4 == 4) {
        return 4;
      }
    }
    (piVar5 + 0xd)[0] = 1;
    (piVar5 + 0xd)[1] = 0;
    return uVar4;
  }
  if (0x16 < uVar4) {
    return uVar4;
  }
  cVar3 = (char)uVar4;
  if (cVar3 == '\v') {
    uVar4 = FUN_15c8_9262((int *)CONCAT22(iVar2,piVar1),(undefined4 *)param_1);
    return uVar4;
  }
  if (cVar3 == '\f') {
    uVar7 = FUN_1080_08cc(0x10,(undefined4 *)piVar5,uVar6);
    return (uint)uVar7;
  }
  uVar4 = CONCAT11((char)(uVar4 >> 8),cVar3 + -0x15);
  if ((char)(cVar3 + -0x15) != '\0') {
    return uVar4;
  }
  if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
    return uVar4;
  }
  uVar4 = FUN_1010_0338(piVar5[5],(int)*(undefined4 *)(piVar5 + 2),
                        (int)((ulong)*(undefined4 *)(piVar5 + 2) >> 0x10),
                        (int *)CONCAT22(iVar2,piVar1));
  return uVar4;
}


