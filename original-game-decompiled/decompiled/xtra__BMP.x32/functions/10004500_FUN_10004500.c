
/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: int __stdcall FUN_10004500(undefined4 param_1, int * param_2)
 * body: 10004500-100045c1
 */

int FUN_10004500(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined1 local_8 [8];
  
  pcStack_14 = s_PixelFormat_BitsPerPixel_1000b0d4;
  uStack_18 = 4;
  pcVar1 = *(code **)(*param_2 + 0x14);
  piVar5 = param_2;
  iVar2 = (*pcVar1)(param_2,3,local_8);
  if (iVar2 == 0) {
    puVar3 = &uStack_18;
    iVar4 = 4;
    iVar2 = (*pcVar1)(param_2,3,puVar3,4,s_PixelFormat_Compression_1000b0bc);
    if (iVar2 == 0) {
      if (puVar3 == (undefined4 *)0x8) {
        if (iVar4 == 0) {
          *(undefined4 *)(piVar5[1] + 0x38) = 0;
          return 0;
        }
        *(undefined4 *)(piVar5[1] + 0x38) = 1;
        return 0;
      }
      if (puVar3 == (undefined4 *)0x10) {
        *(undefined4 *)(piVar5[1] + 0x38) = 2;
        return 0;
      }
      if (puVar3 == (undefined4 *)0x20) {
        *(undefined4 *)(piVar5[1] + 0x38) = 4;
        return 0;
      }
      *(undefined4 *)(piVar5[1] + 0x38) = 3;
      iVar2 = 0;
    }
  }
  return iVar2;
}


