
/* ==== FUN_10005e70 @ 10005e70 ==== 
 * signature: undefined4 __cdecl FUN_10005e70(int * * * * param_1)
 * body: 10005e70-10005fbf
 */

undefined4 __cdecl FUN_10005e70(int ****param_1)

{
  int *****pppppiVar1;
  int ****ppppiStack_58;
  int ****ppppiStack_54;
  int ****ppppiStack_50;
  int ***pppiStack_4c;
  int ****ppppiStack_48;
  char *pcStack_44;
  undefined1 **ppuStack_40;
  int ****ppppiStack_3c;
  char *pcStack_38;
  undefined1 *puStack_34;
  int ****ppppiStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 local_20 [32];
  
  puStack_28 = local_20;
  piStack_2c = (int *)s_imagenormal_1002457c;
  ppppiStack_30 = param_1;
  puStack_34 = (undefined1 *)0x10005e88;
  (*(code *)(*param_1)[8])();
  puStack_34 = &stack0xffffffdc;
  pcStack_38 = s_imagepressed_1002456c;
  ppppiStack_3c = param_1;
  ppuStack_40 = (undefined1 **)0x10005e98;
  (*(code *)(*param_1)[8])();
  ppuStack_40 = &puStack_28;
  pcStack_44 = s_imagerollover_1002455c;
  ppppiStack_48 = param_1;
  pppiStack_4c = (int ***)0x10005ea8;
  (*(code *)(*param_1)[8])();
  pppiStack_4c = (int ***)&piStack_2c;
  ppppiStack_50 = (int ****)s_imagedisabled_1002454c;
  ppppiStack_54 = param_1;
  ppppiStack_58 = (int ****)0x10005eb8;
  (*(code *)(*param_1)[8])();
  ppppiStack_58 = &pppiStack_4c;
  (*(code *)(*param_1)[8])(param_1,s_imagetogglednormal_10024538);
  (*(code *)(*param_1)[8])();
  (*(code *)(*param_1)[8])();
  (*(code *)(*param_1)[8])(param_1);
  pppppiVar1 = (int *****)*ppppiStack_58;
  if (pppppiVar1 == (int *****)s_imagetoggleddisabled_100244f4) {
    *ppppiStack_54 = (int ***)0x1;
    return 0;
  }
  if (&ppppiStack_58 == pppppiVar1) {
    *ppppiStack_54 = (int ***)0x2;
    return 0;
  }
  if ((int *****)param_1 == pppppiVar1) {
    *ppppiStack_54 = (int ***)0x3;
    return 0;
  }
  if (pppppiVar1 == (int *****)s_imagetoggledrollover_1002450c) {
    *ppppiStack_54 = (int ***)0x4;
    return 0;
  }
  if (&ppppiStack_54 == pppppiVar1) {
    *ppppiStack_54 = (int ***)0x5;
    return 0;
  }
  if (pppppiVar1 == (int *****)param_1) {
    *ppppiStack_54 = (int ***)0x6;
    return 0;
  }
  if (pppppiVar1 == (int *****)s_imagetoggledpressed_10024524) {
    *ppppiStack_54 = (int ***)0x7;
    return 0;
  }
  if (pppppiVar1 == &ppppiStack_50) {
    *ppppiStack_54 = (int ***)0x8;
    return 0;
  }
  return 0x66;
}


