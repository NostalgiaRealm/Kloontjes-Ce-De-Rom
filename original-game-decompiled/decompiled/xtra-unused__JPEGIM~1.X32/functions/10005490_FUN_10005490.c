
/* ==== FUN_10005490 @ 10005490 ==== 
 * signature: undefined __cdecl FUN_10005490(int * param_1)
 * body: 10005490-10005556
 */

void __cdecl FUN_10005490(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[1] = 0;
  uVar1 = FUN_10006960();
  puVar2 = (undefined4 *)FUN_100067e0(param_1,0x50);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_10006970();
    *(undefined4 *)(*param_1 + 0x14) = 0x33;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar2 = FUN_10005560;
  puVar2[1] = FUN_100056b0;
  puVar2[2] = FUN_10005750;
  puVar2[3] = FUN_10005800;
  puVar2[4] = FUN_100058c0;
  puVar2[5] = FUN_10005930;
  puVar2[6] = FUN_100059a0;
  iVar4 = 1;
  puVar2[7] = FUN_10005b40;
  puVar2[8] = FUN_10005d10;
  puVar2[9] = FUN_10005ee0;
  puVar2[10] = FUN_10005fe0;
  puVar2[0xb] = uVar1;
  puVar3 = puVar2 + 0xd;
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3[2] = 0;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0x50;
  param_1[1] = (int)puVar2;
  return;
}


