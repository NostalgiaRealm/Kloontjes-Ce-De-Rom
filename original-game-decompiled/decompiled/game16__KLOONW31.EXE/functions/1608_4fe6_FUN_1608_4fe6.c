
/* ==== FUN_1608_4fe6 @ 1608:4fe6 ==== 
 * signature: undefined __cdecl16far FUN_1608_4fe6(void)
 * body: 1608:4fe6-1608:5052
 */

void __cdecl16far FUN_1608_4fe6(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 in_DX;
  
  piVar2 = (int *)FUN_12b8_0276();
  DAT_1620_791c = *(undefined4 *)(*piVar2 + 2);
  DAT_1620_7920 = *(undefined4 *)(*piVar2 + 6);
  if (0 < (int)DAT_1620_791c) {
    iVar3 = FUN_1320_0eec();
    *(int *)0x791c = *(int *)0x791c - iVar3;
  }
  uVar1 = DAT_1628_1e16;
  *(undefined2 *)0x7926 = 0x46;
  *(undefined2 *)0x7924 = 0x46;
  *(undefined2 *)0x792a = 0x3fff;
  *(undefined2 *)0x7928 = *(undefined2 *)0x7920;
  FUN_1068_0158(6,6,(int *)CONCAT22(uVar1,(int *)0x791c));
  return;
}


