
/* ==== FUN_10001e20 @ 10001e20 ==== 
 * signature: uint __stdcall FUN_10001e20(undefined4 param_1, undefined4 param_2, undefined * param_3)
 * body: 10001e20-10001ea8
 */

uint FUN_10001e20(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_10001eb0();
  if (uVar1 == 0) {
    uVar1 = (*(code *)param_3)(param_1,param_2,s_xRes_LRG_100060e4,s_kMoaCfFormat_LRG_100060f0,
                               &DAT_10006104,&DAT_1000610c,&DAT_1000610c,s___lrg_10006114,
                               s_image_lrg_1000611c,&DAT_10005070);
    if (uVar1 == 0) {
      uVar1 = (*(code *)param_3)(param_1,param_2,s_xRes_TIFF_100060a0,s_kMoaCfFormat_TIFF_100060ac,
                                 &DAT_10006104,&DAT_100060c0,&DAT_100060c0,s___tiff___tif_100060c8,
                                 s_image_tiff_100060d8,&DAT_10005070);
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
  }
  return uVar1;
}


