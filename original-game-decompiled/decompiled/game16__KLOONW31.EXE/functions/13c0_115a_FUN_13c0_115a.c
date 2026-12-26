
/* ==== FUN_13c0_115a @ 13c0:115a ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_115a(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 13c0:115a-13c0:1196;13c0:1198-13c0:11c4
 */

undefined2 __stdcall16far FUN_13c0_115a(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint local_4;
  
  if ((*(char *)0x4648 != '\0') && (*(int *)(param_2 + 0x2a) == 0)) {
    uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_4),param_1);
    if ((char)uVar1 == '\0') {
      return *(undefined2 *)0x4656;
    }
    if ((*(byte *)(param_2 + 0xc) & 0x40) != 0) {
      *(undefined2 *)0x4656 = 0xffd5;
      return 0xffd5;
    }
    FUN_1040_0814(local_4,param_1);
  }
  return 0;
}


