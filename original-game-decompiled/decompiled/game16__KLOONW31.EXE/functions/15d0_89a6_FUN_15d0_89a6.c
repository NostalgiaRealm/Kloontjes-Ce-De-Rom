
/* ==== FUN_15d0_89a6 @ 15d0:89a6 ==== 
 * signature: undefined __cdecl16far FUN_15d0_89a6(void)
 * body: 15d0:89a6-15d0:8a9b
 */

void __cdecl16far FUN_15d0_89a6(void)

{
  undefined2 uVar1;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1c40,(undefined4 *)0x4660);
  if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 0x10) != 0) {
    uVar1 = FUN_1108_00a6(1);
    if ((char)uVar1 != '\0') {
      FUN_1290_02a6(1);
      *(undefined1 *)0x463d = 1;
    }
  }
  if ((*(byte *)((int)*local_6 + 0x546a) & 8) != 0) {
    uVar1 = FUN_1108_00a6(2);
    if ((char)uVar1 != '\0') {
      FUN_1290_02a6(2);
      *(undefined1 *)0x463c = 1;
    }
  }
  if ((((*(char *)0x463d != '\0') && ((*(byte *)((int)*local_6 + 0x546a) & 0x10) == 0)) &&
      (*(char *)((int)*local_6 + 0x5f33) == '\0')) && (*(char *)0x4638 != '\0')) {
    *(undefined1 *)0x463d = 0;
    FUN_1150_03be(1,'\0',(int)*local_6,(int)((ulong)*local_6 >> 0x10));
  }
  if (((*(char *)0x463c != '\0') && ((*(byte *)((int)*local_6 + 0x546a) & 8) == 0)) &&
     ((*(char *)((int)*local_6 + 0x5f33) == '\0' && (*(char *)0x4638 != '\0')))) {
    *(undefined1 *)0x463c = 0;
    FUN_1150_03be(2,'\0',(int)*local_6,(int)((ulong)*local_6 >> 0x10));
  }
  return;
}


