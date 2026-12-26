
/* ==== FUN_1240_0018 @ 1240:0018 ==== 
 * signature: undefined2 __stdcall16far FUN_1240_0018(undefined4 * param_1, byte * param_2, undefined2 param_3)
 * body: 1240:0018-1240:005a;1240:005c-1240:008d
 */

undefined2 __stdcall16far FUN_1240_0018(undefined4 *param_1,byte *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 unaff_SS;
  int local_2c [14];
  undefined4 local_10 [2];
  int local_8;
  int local_6;
  uint local_4;
  
  local_6 = 1;
  uVar1 = FUN_1230_0f54((int *)CONCAT22(unaff_SS,&local_8),(undefined1 *)CONCAT22(unaff_SS,local_2c)
                        ,(int *)CONCAT22(unaff_SS,&local_6),(char *)param_2,param_3);
  if (*param_2 == 0xff) {
    uVar3 = 0xffff;
    uVar1 = 0;
    do {
      param_2 = param_2 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*param_2 != 0);
    uVar3 = ~uVar3 - 1;
    local_4 = uVar3;
  }
  else {
    uVar3 = (uint)*param_2;
  }
  if (uVar3 - local_6 == -1) {
    puVar2 = FUN_1230_11de(local_10,(int *)CONCAT22(unaff_SS,local_2c));
    *param_1 = *puVar2;
    ((undefined4 *)param_1)[1] = puVar2[1];
    return CONCAT11((char)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xff00;
}


