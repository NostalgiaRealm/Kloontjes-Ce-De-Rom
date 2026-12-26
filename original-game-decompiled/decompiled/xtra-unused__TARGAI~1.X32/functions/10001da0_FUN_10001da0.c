
/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: int __stdcall FUN_10001da0(undefined4 param_1, int * param_2)
 * body: 10001da0-10001e51
 */

int FUN_10001da0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined1 local_8 [8];
  
  pcStack_14 = s_PixelFormat_BitsPerPixel_10009050;
  uStack_18 = 4;
  pcVar1 = *(code **)(*param_2 + 0x14);
  piVar5 = param_2;
  iVar2 = (*pcVar1)(param_2,3,local_8);
  if (iVar2 == 0) {
    puVar3 = &uStack_18;
    uVar4 = 4;
    iVar2 = (*pcVar1)(param_2,3,puVar3,4,s_PixelFormat_Compression_10009038);
    if (iVar2 == 0) {
      if ((((puVar3 == (undefined4 *)0x8) || (puVar3 == (undefined4 *)0x10)) ||
          (puVar3 == (undefined4 *)0x18)) || (puVar3 == (undefined4 *)0x20)) {
        *(undefined4 **)(piVar5[1] + 0x34) = puVar3;
        *(undefined1 *)(piVar5[1] + 0x38) = 0;
      }
      else {
        *(undefined1 *)(piVar5[1] + 0x38) = 1;
      }
      if ((uVar4 != 1) && (uVar4 != 0)) {
        *(undefined4 *)(piVar5[1] + 0x3c) = 0;
        return 0;
      }
      *(uint *)(piVar5[1] + 0x3c) = uVar4 & 0xff;
      iVar2 = 0;
    }
  }
  return iVar2;
}


