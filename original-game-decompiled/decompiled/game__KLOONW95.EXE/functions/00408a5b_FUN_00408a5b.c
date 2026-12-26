
/* ==== FUN_00408a5b @ 00408a5b ==== 
 * signature: undefined __stdcall FUN_00408a5b(int * param_1)
 * body: 00408a5b-00408d5c
 */

void FUN_00408a5b(int *param_1)

{
  if ((short)param_1[6] != 0x12) {
    FUN_00407b83(param_1);
  }
  switch((short)param_1[6]) {
  case 0:
    FUN_00408072(param_1);
    return;
  case 1:
    FUN_00408088(param_1);
    return;
  default:
    goto switchD_00408a7a_caseD_2;
  case 10:
    FUN_004080a6();
    return;
  case 0xb:
    FUN_00408902(param_1);
    return;
  case 0xc:
    FUN_00408530(param_1);
    return;
  case 0xf:
    if (*(int *)param_1[8] != 0) {
      FUN_004087a3(param_1);
      return;
    }
    break;
  case 0x10:
    if (*(int *)param_1[8] != 0) {
      FUN_004084ae((int)param_1);
      return;
    }
    break;
  case 0x11:
    FUN_00408824();
    return;
  case 0x12:
    FUN_00408827((int)param_1);
    return;
  case 0x13:
    if (*(int *)param_1[8] != 0) {
      FUN_004084c8((int)param_1);
      return;
    }
    break;
  case 0x14:
    if (*(int *)param_1[8] != 0) {
      FUN_004084e2((int)param_1);
      return;
    }
    break;
  case 0x15:
    if (*(int *)param_1[8] != 0) {
      FUN_00408506((int)param_1);
      return;
    }
    break;
  case 0x16:
    FUN_00408882(param_1);
    return;
  case 0x17:
    FUN_004080a9((int)param_1);
    return;
  case 0x18:
    FUN_00408115(param_1);
    return;
  case 0x19:
    if (*(int *)param_1[8] != 0) {
      FUN_004082f3((int)param_1);
      return;
    }
    break;
  case 0x1a:
    if (*(int *)param_1[8] != 0) {
      FUN_00408303((int)param_1);
      return;
    }
    break;
  case 0x1b:
    if (*(int *)param_1[8] != 0) {
      FUN_00408313((int)param_1);
      return;
    }
    break;
  case 0x1c:
    if (*(int *)param_1[8] != 0) {
      FUN_00408323((int)param_1);
      return;
    }
    break;
  case 0x1d:
    if (*(int *)param_1[8] != 0) {
      FUN_00408333((int)param_1);
      return;
    }
    break;
  case 0x1e:
    if (*(int *)param_1[8] != 0) {
      FUN_00408343((int)param_1);
      return;
    }
    break;
  case 0x1f:
    if (*(int *)param_1[8] != 0) {
      FUN_00408353((int)param_1);
      return;
    }
    break;
  case 0x20:
    if (*(int *)param_1[8] != 0) {
      FUN_00408363((int)param_1);
      return;
    }
    break;
  case 0x21:
    if (*(int *)param_1[8] != 0) {
      FUN_00408373((int)param_1);
      return;
    }
    break;
  case 0x22:
    if (*(int *)param_1[8] != 0) {
      FUN_00408383((int)param_1);
      return;
    }
    break;
  case 0x23:
    if (*(int *)param_1[8] != 0) {
      FUN_00408393((int)param_1);
      return;
    }
    break;
  case 0x24:
    if (*(int *)param_1[8] != 0) {
      FUN_004083a3((int)param_1);
      return;
    }
    break;
  case 0x25:
    if (*(int *)param_1[8] != 0) {
      FUN_004083b3((int)param_1);
      return;
    }
    break;
  case 0x26:
    if (*(int *)param_1[8] != 0) {
      FUN_004083c3((int)param_1);
      return;
    }
    break;
  case 0x27:
    if (*(int *)param_1[8] != 0) {
      FUN_004083ec((int)param_1);
      return;
    }
    break;
  case 0x28:
    FUN_00408417((int)param_1);
    return;
  case 0x29:
    if (*(int *)param_1[8] != 0) {
      FUN_00408462((int)param_1);
      return;
    }
    break;
  case 0x2a:
    if (*(int *)param_1[8] != 0) {
      FUN_0040826e((int)param_1);
      return;
    }
    break;
  case 0x2b:
    if (*(int *)param_1[8] != 0) {
      FUN_004082a5((int)param_1);
      return;
    }
    break;
  case 0x2c:
    if (*(int *)param_1[8] != 0) {
      FUN_00408472((int)param_1);
      return;
    }
    break;
  case 0x2d:
    if (*(int *)param_1[8] != 0) {
      FUN_00408490((int)param_1);
      return;
    }
    break;
  case 0x2e:
    if (*(int *)param_1[8] != 0) {
      FUN_00408520((int)param_1);
      return;
    }
    break;
  case 0x2f:
    FUN_004089a9((int)param_1);
    return;
  case 0x30:
    FUN_004089e5((int)param_1);
    return;
  case 0x33:
    FUN_00408a10((int)param_1);
    return;
  case 0x34:
    if (*(int *)param_1[8] != 0) {
      FUN_00408a31((int)param_1);
      return;
    }
  }
  param_1[7] = 0;
switchD_00408a7a_caseD_2:
  return;
}


