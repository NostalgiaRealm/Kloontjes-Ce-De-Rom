
/* ==== FUN_1000f4c8 @ 1000f4c8 ==== 
 * signature: undefined4 __cdecl FUN_1000f4c8(int param_1, int param_2)
 * body: 1000f4c8-1000f527
 */

undefined4 __cdecl FUN_1000f4c8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) == 0) {
    iVar2 = iVar2 + 1;
    if (iVar2 < 3) {
      piVar4 = (int *)(param_1 + iVar2 * 4);
      do {
        if (*piVar4 != 0) {
          return 0;
        }
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


