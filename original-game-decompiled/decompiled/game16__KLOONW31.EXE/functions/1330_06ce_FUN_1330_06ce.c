
/* ==== FUN_1330_06ce @ 1330:06ce ==== 
 * signature: bool __cdecl16far FUN_1330_06ce(void)
 * body: 1330:06ce-1330:071a
 */

bool __cdecl16far FUN_1330_06ce(void)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  
  FUN_1248_0c94();
  iVar3 = FUN_1248_0c94();
  bVar2 = FUN_1268_02fc();
  (*DAT_1628_2a24)(0x1268,(uint)bVar2,0xd161,(uint *)&UINT_1628_1620);
  uVar1 = DAT_1628_1e0c;
  *(byte *)0xd160 = bVar2;
  *(undefined1 *)(bVar2 + 0xd161) = 0;
  FUN_1248_0d9c((byte *)CONCAT22(uVar1,(byte *)0xd160),iVar3,1);
  return (bVar2 & 1) == 0;
}


