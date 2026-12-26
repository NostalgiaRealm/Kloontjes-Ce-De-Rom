
/* ==== FUN_10026428 @ 10026428 ==== 
 * signature: undefined4 __stdcall FUN_10026428(void)
 * body: 10026428-1002647d
 */

undefined4 FUN_10026428(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_10075958;
    DAT_1008d178 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_10075958 = puVar4;
    puVar2 = DAT_1008d178;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}


