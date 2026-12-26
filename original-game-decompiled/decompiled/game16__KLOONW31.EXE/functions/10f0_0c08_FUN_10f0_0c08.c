
/* ==== FUN_10f0_0c08 @ 10f0:0c08 ==== 
 * signature: undefined __cdecl16far FUN_10f0_0c08(void)
 * body: 10f0:0c08-10f0:0c21;10f0:0c24-10f0:0c5e;10f0:0c60-10f0:0c84;10f0:0c86-10f0:0cc2
 */

void __cdecl16far FUN_10f0_0c08(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (DAT_1628_0f86 == 0) {
    if (DAT_1628_0f88 == 0) {
      puVar2 = (undefined4 *)FUN_1018_03bc();
      piVar1 = (int *)*puVar2;
      if (*piVar1 == 0) {
        iVar3 = DAT_1628_0da2;
        if (DAT_1628_0f82 == DAT_1628_0d42) {
          iVar3 = DAT_1628_0d44;
        }
      }
      else {
        iVar3 = ((int *)piVar1)[0x1d];
      }
      *(int *)((byte *)DAT_1628_0f7e + 8) = iVar3;
      *DAT_1628_0f7e = *DAT_1628_0f7e | 4;
    }
    else {
      *(int *)((byte *)DAT_1628_0f7e + 8) = DAT_1628_0f88;
      if (((DAT_1628_0fa4 == 0) && (DAT_1628_0f88 != DAT_1628_0d44)) &&
         (DAT_1628_0f88 != DAT_1628_0da2)) {
        *DAT_1628_0f7e = *DAT_1628_0f7e | 4;
      }
      DAT_1628_0f88 = 0;
    }
  }
  else {
    *(int *)((byte *)DAT_1628_0f7e + 8) = DAT_1628_0f86;
    DAT_1628_0f86 = 0;
  }
  SETTEXTALIGN();
  uVar5 = FUN_1138_00c0((uint *)0x0,0);
  ((byte *)DAT_1628_0f7e)[0x108] = (byte)uVar5;
  return;
}


