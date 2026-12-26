
/* ==== FUN_1150_03be @ 1150:03be ==== 
 * signature: undefined __stdcall16far FUN_1150_03be(int param_1, char param_2, int param_3, undefined2 param_4)
 * body: 1150:03be-1150:0487
 */

void __stdcall16far FUN_1150_03be(int param_1,char param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 extraout_DX;
  char local_7;
  undefined4 local_6;
  
  if (((*(char *)0x463b == '\0') || (param_1 != 1)) && ((*(char *)0x463a == '\0' || (param_1 != 2)))
     ) {
    if (param_1 == 1) {
      if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 0x10) != 0) {
        return;
      }
      puVar1 = (undefined4 *)(param_3 + 0x1008);
    }
    else {
      if (param_1 != 2) {
        return;
      }
      if (*(char *)0x463e == '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 8) != 0) {
        return;
      }
      puVar1 = (undefined4 *)(param_3 + 0xff0);
    }
    local_7 = '\x01';
    local_6 = (undefined4 *)CONCAT22(param_4,puVar1);
    if (*(int *)((int)puVar1 + 2) != 0) {
      uVar2 = FUN_10c0_0000(*puVar1);
      local_7 = (char)uVar2;
    }
    if ((local_7 != '\0') &&
       (FUN_1150_0488(param_2,param_1,*local_6), *(int *)((int)puVar1 + 2) != 0)) {
      uVar2 = extraout_DX;
      iVar3 = FUN_1010_0052(*local_6);
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xbf;
    }
  }
  return;
}


