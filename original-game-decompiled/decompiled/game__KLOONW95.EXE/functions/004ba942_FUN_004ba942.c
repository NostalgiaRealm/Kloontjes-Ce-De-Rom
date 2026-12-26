
/* ==== FUN_004ba942 @ 004ba942 ==== 
 * signature: undefined1 __stdcall FUN_004ba942(int * param_1, undefined1 * param_2)
 * body: 004ba942-004ba9b5
 */

undefined1 FUN_004ba942(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  byte *pbVar3;
  undefined1 uVar4;
  byte local_10c;
  byte local_10b [263];
  
  uVar4 = 0;
  uVar1 = FUN_004b9dbe(param_1,&local_10c,0x104);
  if ((char)uVar1 != '\0') {
    if (local_10c == 0xff) {
      sVar2 = _strlen((char *)local_10b);
    }
    else {
      sVar2 = (size_t)local_10c;
    }
    if (0 < (int)sVar2) {
      pbVar3 = FUN_004ba7a6(local_10b,0x2e);
      if (pbVar3 != (byte *)0x0) {
        uVar4 = 1;
        FUN_004b8a59((char *)pbVar3,param_2,0x104);
      }
    }
  }
  return uVar4;
}


