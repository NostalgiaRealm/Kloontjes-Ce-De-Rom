
/* ==== FUN_1330_01b6 @ 1330:01b6 ==== 
 * signature: bool __cdecl16far FUN_1330_01b6(void)
 * body: 1330:01b6-1330:0240
 */

bool __cdecl16far FUN_1330_01b6(void)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  
  DAT_1628_26e6 = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
  bVar1 = FUN_1268_02fc();
  (*DAT_1628_2a24)();
  FUN_10a8_0000((uint)bVar1,0,&DAT_1620_d160);
  uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar2 = (int)DAT_1628_2b18;
  DAT_1628_26f2 = *(int *)(iVar2 + 0x32) - DAT_1628_26e6._2_2_;
  DAT_1628_26e2 = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(iVar2 + 0x30) = DAT_1628_26e6;
  *(undefined4 *)((int)DAT_1628_0f7e + 0x2e) = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar2 = (int)DAT_1628_0f7e;
  if (*(int *)(iVar2 + 10) != 0) {
    FUN_1360_058a((int *)CONCAT22(uVar3,(int *)(iVar2 + 0x2e)),
                  (int *)CONCAT22(uVar3,(int *)(iVar2 + 0x30)));
  }
  return (bVar1 & 1) == 0;
}


