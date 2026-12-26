
/* ==== FUN_10001490 @ 10001490 ==== 
 * signature: int __stdcall FUN_10001490(int param_1, int param_2)
 * body: 10001490-100015ab
 */

int FUN_10001490(int param_1,int param_2)

{
  undefined4 *this;
  undefined4 *unaff_FS_OFFSET;
  int local_18;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100015f2;
  *unaff_FS_OFFSET = &local_10;
  this = *(undefined4 **)(param_1 + 0xc);
  if (this == (undefined4 *)0x0) {
    local_18 = -0x7ffbf821;
  }
  else {
    local_8 = 0;
    switch(*(undefined4 *)(param_2 + 8)) {
    case 0:
      local_18 = FUN_10009210(this);
      break;
    case 1:
      local_18 = FUN_10009240(param_2);
      break;
    case 2:
      local_18 = FUN_10009b00(this,param_2);
      break;
    case 3:
      local_18 = FUN_10009bb0(this,param_2);
      break;
    case 4:
      local_18 = FUN_10009c90(this,param_2);
      break;
    case 5:
      local_18 = FUN_10009ee0(this,param_2);
      break;
    case 6:
      local_18 = FUN_1000ba50(this,param_2);
      break;
    case 7:
      local_18 = FUN_1000bc60(this,param_2);
      break;
    case 8:
      local_18 = FUN_1000c040(this,param_2);
      break;
    case 9:
      local_18 = FUN_1000a580(this,param_2);
      break;
    case 10:
      local_18 = FUN_1000a9a0(param_2);
      break;
    case 0xb:
      local_18 = FUN_1000afd0(param_2);
      break;
    case 0xc:
      local_18 = FUN_1000b430(param_2);
      break;
    case 0xd:
      local_18 = FUN_1000b890(this,param_2);
      break;
    default:
      local_18 = -0x7ffbf82e;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


