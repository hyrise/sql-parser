/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 2

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Substitute the type names.  */
#define YYSTYPE         HSQL_STYPE
#define YYLTYPE         HSQL_LTYPE
/* Substitute the variable and function names.  */
#define yyparse         hsql_parse
#define yylex           hsql_lex
#define yyerror         hsql_error
#define yydebug         hsql_debug
#define yynerrs         hsql_nerrs

/* First part of user prologue.  */
#line 2 "bison_parser.y"


/**
 * bison_parser.y
 * defines bison_parser.h
 * outputs bison_parser.c
 *
 * Grammar File Spec: http://dinosaur.compilertools.net/bison/bison_6.html
 *
 */
/*********************************
 ** Section 1: C Declarations
 *********************************/

// clang-format on
#include "bison_parser.h"
#include "flex_lexer.h"

#include <stdio.h>
#include <string.h>

  using namespace hsql;

  int yyerror(YYLTYPE * llocp, SQLParserResult * result, yyscan_t scanner, const char* msg) {
    result->setIsValid(false);
    result->setErrorDetails(strdup(msg), llocp->first_line, llocp->first_column);
    return 0;
  }
  // clang-format off

#line 109 "bison_parser.cpp"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "bison_parser.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IDENTIFIER = 3,                 /* IDENTIFIER  */
  YYSYMBOL_STRING = 4,                     /* STRING  */
  YYSYMBOL_FLOATVAL = 5,                   /* FLOATVAL  */
  YYSYMBOL_INTVAL = 6,                     /* INTVAL  */
  YYSYMBOL_DEALLOCATE = 7,                 /* DEALLOCATE  */
  YYSYMBOL_PARAMETERS = 8,                 /* PARAMETERS  */
  YYSYMBOL_INTERSECT = 9,                  /* INTERSECT  */
  YYSYMBOL_TEMPORARY = 10,                 /* TEMPORARY  */
  YYSYMBOL_TIMESTAMP = 11,                 /* TIMESTAMP  */
  YYSYMBOL_DISTINCT = 12,                  /* DISTINCT  */
  YYSYMBOL_NVARCHAR = 13,                  /* NVARCHAR  */
  YYSYMBOL_RESTRICT = 14,                  /* RESTRICT  */
  YYSYMBOL_TRUNCATE = 15,                  /* TRUNCATE  */
  YYSYMBOL_ANALYZE = 16,                   /* ANALYZE  */
  YYSYMBOL_BETWEEN = 17,                   /* BETWEEN  */
  YYSYMBOL_CASCADE = 18,                   /* CASCADE  */
  YYSYMBOL_COLUMNS = 19,                   /* COLUMNS  */
  YYSYMBOL_CONTROL = 20,                   /* CONTROL  */
  YYSYMBOL_DEFAULT = 21,                   /* DEFAULT  */
  YYSYMBOL_EXECUTE = 22,                   /* EXECUTE  */
  YYSYMBOL_EXPLAIN = 23,                   /* EXPLAIN  */
  YYSYMBOL_ENCODING = 24,                  /* ENCODING  */
  YYSYMBOL_INTEGER = 25,                   /* INTEGER  */
  YYSYMBOL_NATURAL = 26,                   /* NATURAL  */
  YYSYMBOL_PREPARE = 27,                   /* PREPARE  */
  YYSYMBOL_SCHEMAS = 28,                   /* SCHEMAS  */
  YYSYMBOL_CHARACTER_VARYING = 29,         /* CHARACTER_VARYING  */
  YYSYMBOL_REAL = 30,                      /* REAL  */
  YYSYMBOL_DECIMAL = 31,                   /* DECIMAL  */
  YYSYMBOL_SMALLINT = 32,                  /* SMALLINT  */
  YYSYMBOL_BIGINT = 33,                    /* BIGINT  */
  YYSYMBOL_SPATIAL = 34,                   /* SPATIAL  */
  YYSYMBOL_VARCHAR = 35,                   /* VARCHAR  */
  YYSYMBOL_VIRTUAL = 36,                   /* VIRTUAL  */
  YYSYMBOL_DESCRIBE = 37,                  /* DESCRIBE  */
  YYSYMBOL_BEFORE = 38,                    /* BEFORE  */
  YYSYMBOL_COLUMN = 39,                    /* COLUMN  */
  YYSYMBOL_CREATE = 40,                    /* CREATE  */
  YYSYMBOL_DELETE = 41,                    /* DELETE  */
  YYSYMBOL_DIRECT = 42,                    /* DIRECT  */
  YYSYMBOL_DOUBLE = 43,                    /* DOUBLE  */
  YYSYMBOL_ESCAPE = 44,                    /* ESCAPE  */
  YYSYMBOL_EXCEPT = 45,                    /* EXCEPT  */
  YYSYMBOL_EXISTS = 46,                    /* EXISTS  */
  YYSYMBOL_EXTRACT = 47,                   /* EXTRACT  */
  YYSYMBOL_CAST = 48,                      /* CAST  */
  YYSYMBOL_FORMAT = 49,                    /* FORMAT  */
  YYSYMBOL_GLOBAL = 50,                    /* GLOBAL  */
  YYSYMBOL_HAVING = 51,                    /* HAVING  */
  YYSYMBOL_IMPORT = 52,                    /* IMPORT  */
  YYSYMBOL_INSERT = 53,                    /* INSERT  */
  YYSYMBOL_ISNULL = 54,                    /* ISNULL  */
  YYSYMBOL_OFFSET = 55,                    /* OFFSET  */
  YYSYMBOL_RENAME = 56,                    /* RENAME  */
  YYSYMBOL_SCHEMA = 57,                    /* SCHEMA  */
  YYSYMBOL_SELECT = 58,                    /* SELECT  */
  YYSYMBOL_SORTED = 59,                    /* SORTED  */
  YYSYMBOL_TABLES = 60,                    /* TABLES  */
  YYSYMBOL_UNLOAD = 61,                    /* UNLOAD  */
  YYSYMBOL_UPDATE = 62,                    /* UPDATE  */
  YYSYMBOL_VALUES = 63,                    /* VALUES  */
  YYSYMBOL_AFTER = 64,                     /* AFTER  */
  YYSYMBOL_ALTER = 65,                     /* ALTER  */
  YYSYMBOL_CROSS = 66,                     /* CROSS  */
  YYSYMBOL_DELTA = 67,                     /* DELTA  */
  YYSYMBOL_FLOAT = 68,                     /* FLOAT  */
  YYSYMBOL_GROUP = 69,                     /* GROUP  */
  YYSYMBOL_INDEX = 70,                     /* INDEX  */
  YYSYMBOL_INNER = 71,                     /* INNER  */
  YYSYMBOL_LIMIT = 72,                     /* LIMIT  */
  YYSYMBOL_LOCAL = 73,                     /* LOCAL  */
  YYSYMBOL_MERGE = 74,                     /* MERGE  */
  YYSYMBOL_MINUS = 75,                     /* MINUS  */
  YYSYMBOL_ORDER = 76,                     /* ORDER  */
  YYSYMBOL_OVER = 77,                      /* OVER  */
  YYSYMBOL_OUTER = 78,                     /* OUTER  */
  YYSYMBOL_RIGHT = 79,                     /* RIGHT  */
  YYSYMBOL_TABLE = 80,                     /* TABLE  */
  YYSYMBOL_UNION = 81,                     /* UNION  */
  YYSYMBOL_USING = 82,                     /* USING  */
  YYSYMBOL_WHERE = 83,                     /* WHERE  */
  YYSYMBOL_CALL = 84,                      /* CALL  */
  YYSYMBOL_CASE = 85,                      /* CASE  */
  YYSYMBOL_CHAR = 86,                      /* CHAR  */
  YYSYMBOL_COPY = 87,                      /* COPY  */
  YYSYMBOL_DATE = 88,                      /* DATE  */
  YYSYMBOL_DATETIME = 89,                  /* DATETIME  */
  YYSYMBOL_DESC = 90,                      /* DESC  */
  YYSYMBOL_DROP = 91,                      /* DROP  */
  YYSYMBOL_ELSE = 92,                      /* ELSE  */
  YYSYMBOL_FILE = 93,                      /* FILE  */
  YYSYMBOL_FROM = 94,                      /* FROM  */
  YYSYMBOL_FULL = 95,                      /* FULL  */
  YYSYMBOL_HASH = 96,                      /* HASH  */
  YYSYMBOL_HINT = 97,                      /* HINT  */
  YYSYMBOL_INTO = 98,                      /* INTO  */
  YYSYMBOL_JOIN = 99,                      /* JOIN  */
  YYSYMBOL_LEFT = 100,                     /* LEFT  */
  YYSYMBOL_LIKE = 101,                     /* LIKE  */
  YYSYMBOL_LOAD = 102,                     /* LOAD  */
  YYSYMBOL_LONG = 103,                     /* LONG  */
  YYSYMBOL_NULL = 104,                     /* NULL  */
  YYSYMBOL_PARTITION = 105,                /* PARTITION  */
  YYSYMBOL_PLAN = 106,                     /* PLAN  */
  YYSYMBOL_SHOW = 107,                     /* SHOW  */
  YYSYMBOL_TEXT = 108,                     /* TEXT  */
  YYSYMBOL_THEN = 109,                     /* THEN  */
  YYSYMBOL_TIME = 110,                     /* TIME  */
  YYSYMBOL_VIEW = 111,                     /* VIEW  */
  YYSYMBOL_WHEN = 112,                     /* WHEN  */
  YYSYMBOL_WITH = 113,                     /* WITH  */
  YYSYMBOL_ADD = 114,                      /* ADD  */
  YYSYMBOL_ALL = 115,                      /* ALL  */
  YYSYMBOL_AND = 116,                      /* AND  */
  YYSYMBOL_ASC = 117,                      /* ASC  */
  YYSYMBOL_END = 118,                      /* END  */
  YYSYMBOL_FOR = 119,                      /* FOR  */
  YYSYMBOL_INT = 120,                      /* INT  */
  YYSYMBOL_NOT = 121,                      /* NOT  */
  YYSYMBOL_OFF = 122,                      /* OFF  */
  YYSYMBOL_SET = 123,                      /* SET  */
  YYSYMBOL_TOP = 124,                      /* TOP  */
  YYSYMBOL_AS = 125,                       /* AS  */
  YYSYMBOL_BY = 126,                       /* BY  */
  YYSYMBOL_IF = 127,                       /* IF  */
  YYSYMBOL_IN = 128,                       /* IN  */
  YYSYMBOL_IS = 129,                       /* IS  */
  YYSYMBOL_OF = 130,                       /* OF  */
  YYSYMBOL_ON = 131,                       /* ON  */
  YYSYMBOL_OR = 132,                       /* OR  */
  YYSYMBOL_TO = 133,                       /* TO  */
  YYSYMBOL_NO = 134,                       /* NO  */
  YYSYMBOL_ARRAY = 135,                    /* ARRAY  */
  YYSYMBOL_CONCAT = 136,                   /* CONCAT  */
  YYSYMBOL_ILIKE = 137,                    /* ILIKE  */
  YYSYMBOL_SECOND = 138,                   /* SECOND  */
  YYSYMBOL_MINUTE = 139,                   /* MINUTE  */
  YYSYMBOL_HOUR = 140,                     /* HOUR  */
  YYSYMBOL_DAY = 141,                      /* DAY  */
  YYSYMBOL_MONTH = 142,                    /* MONTH  */
  YYSYMBOL_YEAR = 143,                     /* YEAR  */
  YYSYMBOL_SECONDS = 144,                  /* SECONDS  */
  YYSYMBOL_MINUTES = 145,                  /* MINUTES  */
  YYSYMBOL_HOURS = 146,                    /* HOURS  */
  YYSYMBOL_DAYS = 147,                     /* DAYS  */
  YYSYMBOL_MONTHS = 148,                   /* MONTHS  */
  YYSYMBOL_YEARS = 149,                    /* YEARS  */
  YYSYMBOL_INTERVAL = 150,                 /* INTERVAL  */
  YYSYMBOL_TRUE = 151,                     /* TRUE  */
  YYSYMBOL_FALSE = 152,                    /* FALSE  */
  YYSYMBOL_BOOLEAN = 153,                  /* BOOLEAN  */
  YYSYMBOL_TRANSACTION = 154,              /* TRANSACTION  */
  YYSYMBOL_BEGIN = 155,                    /* BEGIN  */
  YYSYMBOL_COMMIT = 156,                   /* COMMIT  */
  YYSYMBOL_ROLLBACK = 157,                 /* ROLLBACK  */
  YYSYMBOL_NOWAIT = 158,                   /* NOWAIT  */
  YYSYMBOL_SKIP = 159,                     /* SKIP  */
  YYSYMBOL_LOCKED = 160,                   /* LOCKED  */
  YYSYMBOL_SHARE = 161,                    /* SHARE  */
  YYSYMBOL_RANGE = 162,                    /* RANGE  */
  YYSYMBOL_ROWS = 163,                     /* ROWS  */
  YYSYMBOL_GROUPS = 164,                   /* GROUPS  */
  YYSYMBOL_UNBOUNDED = 165,                /* UNBOUNDED  */
  YYSYMBOL_FOLLOWING = 166,                /* FOLLOWING  */
  YYSYMBOL_PRECEDING = 167,                /* PRECEDING  */
  YYSYMBOL_CURRENT_ROW = 168,              /* CURRENT_ROW  */
  YYSYMBOL_UNIQUE = 169,                   /* UNIQUE  */
  YYSYMBOL_PRIMARY = 170,                  /* PRIMARY  */
  YYSYMBOL_FOREIGN = 171,                  /* FOREIGN  */
  YYSYMBOL_KEY = 172,                      /* KEY  */
  YYSYMBOL_REFERENCES = 173,               /* REFERENCES  */
  YYSYMBOL_174_ = 174,                     /* '='  */
  YYSYMBOL_EQUALS = 175,                   /* EQUALS  */
  YYSYMBOL_NOTEQUALS = 176,                /* NOTEQUALS  */
  YYSYMBOL_177_ = 177,                     /* '<'  */
  YYSYMBOL_178_ = 178,                     /* '>'  */
  YYSYMBOL_LESS = 179,                     /* LESS  */
  YYSYMBOL_GREATER = 180,                  /* GREATER  */
  YYSYMBOL_LESSEQ = 181,                   /* LESSEQ  */
  YYSYMBOL_GREATEREQ = 182,                /* GREATEREQ  */
  YYSYMBOL_NOTNULL = 183,                  /* NOTNULL  */
  YYSYMBOL_184_ = 184,                     /* '+'  */
  YYSYMBOL_185_ = 185,                     /* '-'  */
  YYSYMBOL_186_ = 186,                     /* '*'  */
  YYSYMBOL_187_ = 187,                     /* '/'  */
  YYSYMBOL_188_ = 188,                     /* '%'  */
  YYSYMBOL_189_ = 189,                     /* '^'  */
  YYSYMBOL_UMINUS = 190,                   /* UMINUS  */
  YYSYMBOL_191_ = 191,                     /* '['  */
  YYSYMBOL_192_ = 192,                     /* ']'  */
  YYSYMBOL_193_ = 193,                     /* '('  */
  YYSYMBOL_194_ = 194,                     /* ')'  */
  YYSYMBOL_195_ = 195,                     /* '.'  */
  YYSYMBOL_196_ = 196,                     /* ';'  */
  YYSYMBOL_197_ = 197,                     /* ','  */
  YYSYMBOL_198_ = 198,                     /* '?'  */
  YYSYMBOL_YYACCEPT = 199,                 /* $accept  */
  YYSYMBOL_input = 200,                    /* input  */
  YYSYMBOL_statement_list = 201,           /* statement_list  */
  YYSYMBOL_statement = 202,                /* statement  */
  YYSYMBOL_preparable_statement = 203,     /* preparable_statement  */
  YYSYMBOL_opt_hints = 204,                /* opt_hints  */
  YYSYMBOL_hint_list = 205,                /* hint_list  */
  YYSYMBOL_hint = 206,                     /* hint  */
  YYSYMBOL_transaction_statement = 207,    /* transaction_statement  */
  YYSYMBOL_opt_transaction_keyword = 208,  /* opt_transaction_keyword  */
  YYSYMBOL_prepare_statement = 209,        /* prepare_statement  */
  YYSYMBOL_prepare_target_query = 210,     /* prepare_target_query  */
  YYSYMBOL_execute_statement = 211,        /* execute_statement  */
  YYSYMBOL_import_statement = 212,         /* import_statement  */
  YYSYMBOL_file_type = 213,                /* file_type  */
  YYSYMBOL_file_path = 214,                /* file_path  */
  YYSYMBOL_opt_import_export_options = 215, /* opt_import_export_options  */
  YYSYMBOL_import_export_options = 216,    /* import_export_options  */
  YYSYMBOL_csv_option = 217,               /* csv_option  */
  YYSYMBOL_export_statement = 218,         /* export_statement  */
  YYSYMBOL_show_statement = 219,           /* show_statement  */
  YYSYMBOL_create_statement = 220,         /* create_statement  */
  YYSYMBOL_opt_not_exists = 221,           /* opt_not_exists  */
  YYSYMBOL_table_elem_commalist = 222,     /* table_elem_commalist  */
  YYSYMBOL_table_elem = 223,               /* table_elem  */
  YYSYMBOL_column_def = 224,               /* column_def  */
  YYSYMBOL_column_type = 225,              /* column_type  */
  YYSYMBOL_opt_time_precision = 226,       /* opt_time_precision  */
  YYSYMBOL_opt_decimal_specification = 227, /* opt_decimal_specification  */
  YYSYMBOL_opt_column_constraints = 228,   /* opt_column_constraints  */
  YYSYMBOL_column_constraints = 229,       /* column_constraints  */
  YYSYMBOL_column_constraint = 230,        /* column_constraint  */
  YYSYMBOL_table_constraint = 231,         /* table_constraint  */
  YYSYMBOL_references_spec = 232,          /* references_spec  */
  YYSYMBOL_drop_statement = 233,           /* drop_statement  */
  YYSYMBOL_opt_exists = 234,               /* opt_exists  */
  YYSYMBOL_alter_statement = 235,          /* alter_statement  */
  YYSYMBOL_alter_action = 236,             /* alter_action  */
  YYSYMBOL_drop_action = 237,              /* drop_action  */
  YYSYMBOL_delete_statement = 238,         /* delete_statement  */
  YYSYMBOL_truncate_statement = 239,       /* truncate_statement  */
  YYSYMBOL_insert_statement = 240,         /* insert_statement  */
  YYSYMBOL_opt_column_list = 241,          /* opt_column_list  */
  YYSYMBOL_update_statement = 242,         /* update_statement  */
  YYSYMBOL_update_clause_commalist = 243,  /* update_clause_commalist  */
  YYSYMBOL_update_clause = 244,            /* update_clause  */
  YYSYMBOL_select_statement = 245,         /* select_statement  */
  YYSYMBOL_select_within_set_operation = 246, /* select_within_set_operation  */
  YYSYMBOL_select_within_set_operation_no_parentheses = 247, /* select_within_set_operation_no_parentheses  */
  YYSYMBOL_select_with_paren = 248,        /* select_with_paren  */
  YYSYMBOL_select_no_paren = 249,          /* select_no_paren  */
  YYSYMBOL_set_operator = 250,             /* set_operator  */
  YYSYMBOL_set_type = 251,                 /* set_type  */
  YYSYMBOL_opt_all = 252,                  /* opt_all  */
  YYSYMBOL_select_clause = 253,            /* select_clause  */
  YYSYMBOL_opt_distinct = 254,             /* opt_distinct  */
  YYSYMBOL_select_list = 255,              /* select_list  */
  YYSYMBOL_opt_from_clause = 256,          /* opt_from_clause  */
  YYSYMBOL_from_clause = 257,              /* from_clause  */
  YYSYMBOL_opt_where = 258,                /* opt_where  */
  YYSYMBOL_opt_group = 259,                /* opt_group  */
  YYSYMBOL_opt_having = 260,               /* opt_having  */
  YYSYMBOL_opt_order = 261,                /* opt_order  */
  YYSYMBOL_order_list = 262,               /* order_list  */
  YYSYMBOL_order_desc = 263,               /* order_desc  */
  YYSYMBOL_opt_order_type = 264,           /* opt_order_type  */
  YYSYMBOL_opt_null_ordering = 265,        /* opt_null_ordering  */
  YYSYMBOL_opt_top = 266,                  /* opt_top  */
  YYSYMBOL_opt_limit = 267,                /* opt_limit  */
  YYSYMBOL_expr_list = 268,                /* expr_list  */
  YYSYMBOL_opt_extended_literal_list = 269, /* opt_extended_literal_list  */
  YYSYMBOL_extended_literal_list = 270,    /* extended_literal_list  */
  YYSYMBOL_casted_extended_literal = 271,  /* casted_extended_literal  */
  YYSYMBOL_extended_literal = 272,         /* extended_literal  */
  YYSYMBOL_expr_alias = 273,               /* expr_alias  */
  YYSYMBOL_expr = 274,                     /* expr  */
  YYSYMBOL_operand = 275,                  /* operand  */
  YYSYMBOL_scalar_expr = 276,              /* scalar_expr  */
  YYSYMBOL_unary_expr = 277,               /* unary_expr  */
  YYSYMBOL_binary_expr = 278,              /* binary_expr  */
  YYSYMBOL_logic_expr = 279,               /* logic_expr  */
  YYSYMBOL_in_expr = 280,                  /* in_expr  */
  YYSYMBOL_case_expr = 281,                /* case_expr  */
  YYSYMBOL_case_list = 282,                /* case_list  */
  YYSYMBOL_exists_expr = 283,              /* exists_expr  */
  YYSYMBOL_comp_expr = 284,                /* comp_expr  */
  YYSYMBOL_function_expr = 285,            /* function_expr  */
  YYSYMBOL_opt_window = 286,               /* opt_window  */
  YYSYMBOL_opt_partition = 287,            /* opt_partition  */
  YYSYMBOL_opt_frame_clause = 288,         /* opt_frame_clause  */
  YYSYMBOL_frame_type = 289,               /* frame_type  */
  YYSYMBOL_frame_bound = 290,              /* frame_bound  */
  YYSYMBOL_extract_expr = 291,             /* extract_expr  */
  YYSYMBOL_cast_expr = 292,                /* cast_expr  */
  YYSYMBOL_datetime_field = 293,           /* datetime_field  */
  YYSYMBOL_datetime_field_plural = 294,    /* datetime_field_plural  */
  YYSYMBOL_duration_field = 295,           /* duration_field  */
  YYSYMBOL_array_expr = 296,               /* array_expr  */
  YYSYMBOL_array_index = 297,              /* array_index  */
  YYSYMBOL_between_expr = 298,             /* between_expr  */
  YYSYMBOL_column_name = 299,              /* column_name  */
  YYSYMBOL_literal = 300,                  /* literal  */
  YYSYMBOL_string_literal = 301,           /* string_literal  */
  YYSYMBOL_bool_literal = 302,             /* bool_literal  */
  YYSYMBOL_num_literal = 303,              /* num_literal  */
  YYSYMBOL_int_literal = 304,              /* int_literal  */
  YYSYMBOL_null_literal = 305,             /* null_literal  */
  YYSYMBOL_date_literal = 306,             /* date_literal  */
  YYSYMBOL_interval_literal = 307,         /* interval_literal  */
  YYSYMBOL_param_expr = 308,               /* param_expr  */
  YYSYMBOL_table_ref = 309,                /* table_ref  */
  YYSYMBOL_table_ref_atomic = 310,         /* table_ref_atomic  */
  YYSYMBOL_nonjoin_table_ref_atomic = 311, /* nonjoin_table_ref_atomic  */
  YYSYMBOL_table_ref_commalist = 312,      /* table_ref_commalist  */
  YYSYMBOL_table_ref_name = 313,           /* table_ref_name  */
  YYSYMBOL_table_ref_name_no_alias = 314,  /* table_ref_name_no_alias  */
  YYSYMBOL_table_name = 315,               /* table_name  */
  YYSYMBOL_qualified_name = 316,           /* qualified_name  */
  YYSYMBOL_opt_index_name = 317,           /* opt_index_name  */
  YYSYMBOL_table_alias = 318,              /* table_alias  */
  YYSYMBOL_opt_table_alias = 319,          /* opt_table_alias  */
  YYSYMBOL_alias = 320,                    /* alias  */
  YYSYMBOL_opt_alias = 321,                /* opt_alias  */
  YYSYMBOL_opt_locking_clause = 322,       /* opt_locking_clause  */
  YYSYMBOL_opt_locking_clause_list = 323,  /* opt_locking_clause_list  */
  YYSYMBOL_locking_clause = 324,           /* locking_clause  */
  YYSYMBOL_row_lock_mode = 325,            /* row_lock_mode  */
  YYSYMBOL_opt_row_lock_policy = 326,      /* opt_row_lock_policy  */
  YYSYMBOL_opt_with_clause = 327,          /* opt_with_clause  */
  YYSYMBOL_with_clause = 328,              /* with_clause  */
  YYSYMBOL_with_description_list = 329,    /* with_description_list  */
  YYSYMBOL_with_description = 330,         /* with_description  */
  YYSYMBOL_join_clause = 331,              /* join_clause  */
  YYSYMBOL_opt_join_type = 332,            /* opt_join_type  */
  YYSYMBOL_join_condition = 333,           /* join_condition  */
  YYSYMBOL_opt_semicolon = 334,            /* opt_semicolon  */
  YYSYMBOL_ident_commalist = 335           /* ident_commalist  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined HSQL_LTYPE_IS_TRIVIAL && HSQL_LTYPE_IS_TRIVIAL \
             && defined HSQL_STYPE_IS_TRIVIAL && HSQL_STYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  70
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   896

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  199
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  137
/* YYNRULES -- Number of rules.  */
#define YYNRULES  360
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  661

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   436


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,   188,     2,     2,
     193,   194,   186,   184,   197,   185,   195,   187,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   196,
     177,   174,   178,   198,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   191,     2,   192,   189,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   175,
     176,   179,   180,   181,   182,   183,   190
};

#if HSQL_DEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   343,   343,   362,   368,   375,   379,   383,   384,   385,
     387,   388,   389,   390,   391,   392,   393,   394,   395,   396,
     402,   403,   405,   409,   414,   418,   428,   429,   430,   432,
     432,   438,   444,   446,   450,   462,   468,   485,   500,   502,
     503,   504,   506,   520,   524,   534,   538,   562,   570,   583,
     590,   605,   625,   626,   631,   642,   655,   667,   674,   681,
     690,   691,   693,   697,   702,   703,   705,   713,   714,   715,
     716,   717,   718,   719,   723,   724,   725,   726,   727,   728,
     729,   730,   731,   732,   733,   735,   736,   738,   739,   740,
     742,   743,   745,   749,   753,   758,   766,   767,   768,   769,
     771,   772,   773,   775,   783,   789,   795,   801,   807,   808,
     815,   821,   823,   833,   840,   851,   858,   866,   867,   874,
     881,   885,   890,   900,   904,   908,   920,   920,   922,   923,
     932,   933,   935,   949,   961,   966,   970,   974,   979,   980,
     982,   992,   993,   995,   997,   998,  1000,  1002,  1003,  1005,
    1010,  1012,  1013,  1015,  1016,  1018,  1022,  1027,  1029,  1030,
    1031,  1033,  1034,  1056,  1057,  1059,  1060,  1061,  1062,  1063,
    1064,  1069,  1073,  1079,  1080,  1082,  1086,  1091,  1091,  1095,
    1103,  1104,  1106,  1115,  1115,  1115,  1115,  1115,  1117,  1118,
    1118,  1118,  1118,  1118,  1118,  1118,  1118,  1119,  1119,  1123,
    1123,  1125,  1126,  1127,  1128,  1129,  1131,  1131,  1132,  1133,
    1134,  1135,  1136,  1137,  1138,  1139,  1140,  1142,  1143,  1145,
    1146,  1147,  1148,  1152,  1153,  1154,  1155,  1157,  1158,  1160,
    1161,  1163,  1164,  1165,  1166,  1167,  1168,  1169,  1173,  1174,
    1175,  1176,  1180,  1181,  1183,  1184,  1189,  1190,  1191,  1195,
    1196,  1197,  1199,  1200,  1201,  1202,  1203,  1205,  1207,  1209,
    1210,  1211,  1212,  1213,  1214,  1216,  1217,  1218,  1219,  1220,
    1221,  1223,  1223,  1225,  1227,  1229,  1231,  1232,  1233,  1234,
    1235,  1236,  1241,  1241,  1241,  1241,  1241,  1241,  1241,  1243,
    1245,  1246,  1248,  1249,  1251,  1253,  1255,  1266,  1267,  1278,
    1310,  1319,  1319,  1326,  1326,  1328,  1328,  1335,  1339,  1344,
    1352,  1358,  1362,  1364,  1369,  1370,  1372,  1372,  1374,  1374,
    1376,  1377,  1379,  1379,  1385,  1386,  1388,  1392,  1397,  1403,
    1410,  1411,  1412,  1413,  1415,  1416,  1417,  1423,  1423,  1425,
    1427,  1431,  1436,  1446,  1453,  1461,  1470,  1471,  1472,  1473,
    1474,  1475,  1476,  1477,  1478,  1479,  1481,  1487,  1487,  1490,
    1494
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER", "STRING",
  "FLOATVAL", "INTVAL", "DEALLOCATE", "PARAMETERS", "INTERSECT",
  "TEMPORARY", "TIMESTAMP", "DISTINCT", "NVARCHAR", "RESTRICT", "TRUNCATE",
  "ANALYZE", "BETWEEN", "CASCADE", "COLUMNS", "CONTROL", "DEFAULT",
  "EXECUTE", "EXPLAIN", "ENCODING", "INTEGER", "NATURAL", "PREPARE",
  "SCHEMAS", "CHARACTER_VARYING", "REAL", "DECIMAL", "SMALLINT", "BIGINT",
  "SPATIAL", "VARCHAR", "VIRTUAL", "DESCRIBE", "BEFORE", "COLUMN",
  "CREATE", "DELETE", "DIRECT", "DOUBLE", "ESCAPE", "EXCEPT", "EXISTS",
  "EXTRACT", "CAST", "FORMAT", "GLOBAL", "HAVING", "IMPORT", "INSERT",
  "ISNULL", "OFFSET", "RENAME", "SCHEMA", "SELECT", "SORTED", "TABLES",
  "UNLOAD", "UPDATE", "VALUES", "AFTER", "ALTER", "CROSS", "DELTA",
  "FLOAT", "GROUP", "INDEX", "INNER", "LIMIT", "LOCAL", "MERGE", "MINUS",
  "ORDER", "OVER", "OUTER", "RIGHT", "TABLE", "UNION", "USING", "WHERE",
  "CALL", "CASE", "CHAR", "COPY", "DATE", "DATETIME", "DESC", "DROP",
  "ELSE", "FILE", "FROM", "FULL", "HASH", "HINT", "INTO", "JOIN", "LEFT",
  "LIKE", "LOAD", "LONG", "NULL", "PARTITION", "PLAN", "SHOW", "TEXT",
  "THEN", "TIME", "VIEW", "WHEN", "WITH", "ADD", "ALL", "AND", "ASC",
  "END", "FOR", "INT", "NOT", "OFF", "SET", "TOP", "AS", "BY", "IF", "IN",
  "IS", "OF", "ON", "OR", "TO", "NO", "ARRAY", "CONCAT", "ILIKE", "SECOND",
  "MINUTE", "HOUR", "DAY", "MONTH", "YEAR", "SECONDS", "MINUTES", "HOURS",
  "DAYS", "MONTHS", "YEARS", "INTERVAL", "TRUE", "FALSE", "BOOLEAN",
  "TRANSACTION", "BEGIN", "COMMIT", "ROLLBACK", "NOWAIT", "SKIP", "LOCKED",
  "SHARE", "RANGE", "ROWS", "GROUPS", "UNBOUNDED", "FOLLOWING",
  "PRECEDING", "CURRENT_ROW", "UNIQUE", "PRIMARY", "FOREIGN", "KEY",
  "REFERENCES", "'='", "EQUALS", "NOTEQUALS", "'<'", "'>'", "LESS",
  "GREATER", "LESSEQ", "GREATEREQ", "NOTNULL", "'+'", "'-'", "'*'", "'/'",
  "'%'", "'^'", "UMINUS", "'['", "']'", "'('", "')'", "'.'", "';'", "','",
  "'?'", "$accept", "input", "statement_list", "statement",
  "preparable_statement", "opt_hints", "hint_list", "hint",
  "transaction_statement", "opt_transaction_keyword", "prepare_statement",
  "prepare_target_query", "execute_statement", "import_statement",
  "file_type", "file_path", "opt_import_export_options",
  "import_export_options", "csv_option", "export_statement",
  "show_statement", "create_statement", "opt_not_exists",
  "table_elem_commalist", "table_elem", "column_def", "column_type",
  "opt_time_precision", "opt_decimal_specification",
  "opt_column_constraints", "column_constraints", "column_constraint",
  "table_constraint", "references_spec", "drop_statement", "opt_exists",
  "alter_statement", "alter_action", "drop_action", "delete_statement",
  "truncate_statement", "insert_statement", "opt_column_list",
  "update_statement", "update_clause_commalist", "update_clause",
  "select_statement", "select_within_set_operation",
  "select_within_set_operation_no_parentheses", "select_with_paren",
  "select_no_paren", "set_operator", "set_type", "opt_all",
  "select_clause", "opt_distinct", "select_list", "opt_from_clause",
  "from_clause", "opt_where", "opt_group", "opt_having", "opt_order",
  "order_list", "order_desc", "opt_order_type", "opt_null_ordering",
  "opt_top", "opt_limit", "expr_list", "opt_extended_literal_list",
  "extended_literal_list", "casted_extended_literal", "extended_literal",
  "expr_alias", "expr", "operand", "scalar_expr", "unary_expr",
  "binary_expr", "logic_expr", "in_expr", "case_expr", "case_list",
  "exists_expr", "comp_expr", "function_expr", "opt_window",
  "opt_partition", "opt_frame_clause", "frame_type", "frame_bound",
  "extract_expr", "cast_expr", "datetime_field", "datetime_field_plural",
  "duration_field", "array_expr", "array_index", "between_expr",
  "column_name", "literal", "string_literal", "bool_literal",
  "num_literal", "int_literal", "null_literal", "date_literal",
  "interval_literal", "param_expr", "table_ref", "table_ref_atomic",
  "nonjoin_table_ref_atomic", "table_ref_commalist", "table_ref_name",
  "table_ref_name_no_alias", "table_name", "qualified_name",
  "opt_index_name", "table_alias", "opt_table_alias", "alias", "opt_alias",
  "opt_locking_clause", "opt_locking_clause_list", "locking_clause",
  "row_lock_mode", "opt_row_lock_policy", "opt_with_clause", "with_clause",
  "with_description_list", "with_description", "join_clause",
  "opt_join_type", "join_condition", "opt_semicolon", "ident_commalist", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-570)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-358)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     621,    45,    84,    95,   119,    84,    58,     0,    66,    70,
      84,    92,    23,   303,    63,   193,    65,    65,    65,   226,
      48,  -570,   139,  -570,   139,  -570,  -570,  -570,  -570,  -570,
    -570,  -570,  -570,  -570,  -570,  -570,  -570,   -19,  -570,   273,
      90,  -570,  -570,   101,   225,  -570,   216,   216,   216,    84,
     347,    84,   192,  -570,   253,   -19,   256,   -16,   253,   253,
     253,    84,  -570,   305,   198,  -570,  -570,  -570,  -570,  -570,
    -570,   585,  -570,   321,  -570,  -570,   324,    86,  -570,   293,
    -570,   442,   129,   463,   353,   477,    84,    84,   403,  -570,
     409,   310,   509,   482,    84,   319,   340,   535,   535,   535,
     540,    84,    84,  -570,   351,   193,  -570,   352,   541,   534,
    -570,  -570,  -570,   -19,   434,   424,   -19,   234,  -570,  -570,
    -570,   747,   361,   552,  -570,   553,  -570,  -570,    26,  -570,
     364,   362,  -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,
    -570,  -570,  -570,  -570,  -570,   514,  -570,   430,   -32,   310,
     306,  -570,   535,   564,   283,   404,   -38,  -570,  -570,   489,
    -570,  -570,  -570,   -48,   -48,   -48,  -570,  -570,  -570,  -570,
    -570,   578,  -570,  -570,  -570,   306,   507,  -570,  -570,    86,
    -570,  -570,   306,   507,   306,   110,   465,  -570,  -570,  -570,
    -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,
    -570,  -570,   312,  -570,   380,  -570,  -570,  -570,   129,  -570,
      84,   583,   476,    30,   468,   231,   397,   401,   402,   236,
     447,   405,   467,  -570,   355,   131,   388,  -570,  -570,  -570,
    -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,  -570,
    -570,  -570,  -570,   406,   505,  -570,    61,   411,  -570,   306,
     509,  -570,   566,  -570,  -570,   413,   224,  -570,   403,  -570,
     415,   168,  -570,   515,   414,  -570,   121,   234,   -19,   416,
    -570,   215,   234,   131,   555,   -14,   173,  -570,   465,  -570,
     490,  -570,  -570,   421,   523,  -570,   664,   427,   449,   451,
     196,  -570,  -570,  -570,   476,    13,    27,   569,   380,   306,
     306,   -52,   112,   431,   467,   625,   306,   220,   435,   -55,
     306,   306,   467,  -570,   467,   128,   437,   221,   467,   467,
     467,   467,   467,   467,   467,   467,   467,   467,   467,   467,
     467,   467,   467,   541,    37,    84,  -570,   628,   129,   131,
    -570,   253,   224,   630,   631,   347,   635,   202,  -570,  -570,
     129,  -570,   578,    25,   403,  -570,   306,  -570,   638,  -570,
    -570,  -570,  -570,   306,  -570,  -570,   639,   465,   306,   306,
    -570,   472,  -570,   485,   134,  -570,   664,   564,   535,  -570,
    -570,   456,  -570,   458,  -570,  -570,   461,  -570,  -570,   462,
    -570,  -570,  -570,  -570,   464,  -570,  -570,   166,   564,   466,
     470,  -570,    30,  -570,   579,   306,   338,  -570,   473,   570,
     197,   158,   286,   306,   306,  -570,   569,   565,   152,  -570,
    -570,  -570,   554,   650,   668,   467,   475,   355,  -570,   567,
     478,   668,   668,   668,   668,   693,   693,   693,   693,   220,
     220,   -80,   -80,   -80,   -62,   486,  -570,  -570,  -570,  -570,
     218,   674,   238,  -570,  -570,  -570,  -570,  -570,   251,   250,
    -570,   476,  -570,    41,  -570,   483,  -570,    39,  -570,   612,
    -570,  -570,  -570,   679,  -570,  -570,   131,   131,   622,  -570,
     564,  -570,   525,  -570,   493,   252,  -570,   682,   684,  -570,
     685,   694,   695,  -570,  -570,   598,  -570,   531,    84,  -570,
     166,  -570,  -570,   271,   564,   564,  -570,   512,  -570,   272,
      17,  -570,   306,   664,   306,   306,  -570,   301,   188,   516,
    -570,   467,   668,   355,   517,   281,  -570,  -570,  -570,  -570,
    -570,   702,   347,  -570,  -570,   519,   610,  -570,  -570,  -570,
     636,   637,   640,   617,    25,   714,  -570,  -570,  -570,   593,
    -570,  -570,  -570,    91,  -570,  -570,  -570,   526,   285,   527,
     529,   530,  -570,  -570,   310,  -570,  -570,  -570,   290,   291,
     620,   579,   579,   306,   -41,   533,   131,   307,  -570,   306,
    -570,   625,   536,   304,  -570,  -570,  -570,  -570,    39,    25,
    -570,  -570,  -570,    25,    71,   538,   306,  -570,  -570,  -570,
     723,  -570,  -570,  -570,  -570,  -570,   560,   609,   507,  -570,
    -570,   314,  -570,  -570,  -570,   131,  -570,  -570,  -570,  -570,
     297,   564,    35,   542,  -570,   306,   374,   579,   544,   306,
     332,   306,  -570,  -570,   414,  -570,  -570,  -570,   545,    29,
    -570,   564,   131,  -570,  -570,   131,  -570,   270,    38,   288,
    -570,  -570,   333,  -570,  -570,   627,  -570,  -570,  -570,    38,
    -570
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
     338,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    30,    30,    30,     0,
     358,     3,    21,    19,    21,    18,     8,     9,     7,    11,
      16,    17,    13,    14,    12,    15,    10,     0,   337,     0,
     311,   114,   312,    33,     0,    54,    61,    61,    61,     0,
       0,     0,     0,   310,   109,     0,     0,     0,   109,   109,
     109,     0,    52,     0,   339,   340,    29,    26,    28,    27,
       1,   338,     2,     0,     6,     5,   164,   123,   124,   154,
     106,     0,   174,     0,     0,   315,     0,     0,   148,    37,
       0,   118,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    53,     0,     0,     4,     0,     0,   142,
     136,   137,   135,     0,   139,     0,     0,   170,   313,   289,
     292,   294,     0,     0,   295,     0,   290,   291,     0,   300,
       0,   173,   175,   177,   179,   282,   283,   284,   293,   285,
     286,   287,   288,    32,    31,     0,   314,     0,     0,   118,
       0,   113,     0,     0,     0,     0,   148,   120,   108,     0,
     131,   130,    38,    41,    41,    41,   107,   104,   105,   342,
     341,     0,   294,   163,   141,     0,   154,   127,   126,   128,
     138,   134,     0,   154,     0,     0,   325,   259,   260,   261,
     262,   263,   264,   265,   266,   267,   268,   269,   270,   271,
     272,   297,     0,   296,   299,   180,   181,    34,     0,    60,
       0,     0,   338,     0,     0,   276,     0,     0,     0,     0,
       0,     0,     0,   279,     0,   147,   183,   190,   191,   192,
     185,   187,   193,   186,   206,   194,   195,   196,   197,   189,
     184,   199,   200,     0,     0,   359,     0,     0,   116,     0,
       0,   119,     0,   110,   111,     0,     0,    51,   148,    50,
      24,     0,    22,   145,   143,   171,   323,   170,     0,   153,
     155,   160,   170,   166,   168,   165,     0,   132,   324,   326,
       0,   298,   176,     0,     0,    57,     0,     0,     0,     0,
       0,    62,    64,    65,   338,   142,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   202,     0,   201,     0,     0,
       0,     0,     0,   203,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   117,     0,     0,   122,
     121,   109,     0,     0,     0,     0,     0,     0,    47,    36,
       0,    20,     0,     0,   148,   144,     0,   321,     0,   322,
     182,   125,   129,     0,   159,   158,   161,   325,     0,     0,
     330,     0,   332,     0,   336,   327,     0,     0,     0,    83,
      77,     0,    79,    89,    80,    67,     0,    74,    75,     0,
      71,    72,    78,    81,    86,    76,    68,    91,     0,     0,
       0,    56,     0,    59,   243,     0,   277,   280,     0,     0,
       0,     0,     0,     0,     0,   225,     0,     0,     0,   198,
     188,   217,   218,     0,   213,     0,     0,     0,   204,     0,
     216,   215,   231,   232,   233,   234,   235,   236,   237,   208,
     207,   210,   209,   211,   212,     0,   278,   281,    35,   360,
       0,     0,     0,    48,    45,    43,    49,    40,     0,     0,
      23,   338,   146,   301,   303,     0,   305,   319,   304,   150,
     172,   320,   156,     0,   157,   133,   169,   167,     0,   333,
       0,   335,     0,   328,     0,     0,    55,     0,     0,    73,
       0,     0,     0,    82,    98,     0,    97,     0,     0,    66,
      90,    92,    94,     0,     0,     0,    63,     0,   238,     0,
     142,   229,     0,     0,     0,     0,   223,     0,     0,     0,
     273,     0,   214,     0,     0,     0,   205,   274,   115,   112,
      39,     0,     0,    46,    25,     0,     0,   354,   346,   352,
     350,   353,   348,     0,     0,     0,   318,   309,   316,     0,
     140,   162,   331,   336,   334,   178,    58,     0,     0,     0,
       0,     0,    99,    96,   118,    93,    95,   101,     0,     0,
     245,   243,   243,     0,     0,     0,   227,     0,   226,     0,
     230,   275,     0,     0,   221,   219,    44,    42,   319,     0,
     349,   351,   347,     0,   302,   320,     0,   329,    70,    88,
       0,    84,    69,    85,   103,   100,     0,     0,   154,   239,
     240,     0,   257,   258,   224,   228,   222,   220,   306,   343,
     355,     0,   152,     0,   102,     0,   248,   243,     0,     0,
       0,     0,   149,    87,   244,   249,   250,   251,     0,     0,
     241,     0,   356,   344,   317,   151,   242,     0,     0,     0,
     256,   246,     0,   255,   253,     0,   254,   252,   345,     0,
     247
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -570,  -570,  -570,   667,  -570,   720,  -570,   393,  -570,   130,
    -570,  -570,  -570,  -570,  -323,   -79,   296,   407,   298,  -570,
    -570,  -570,   337,  -570,   346,  -570,  -308,  -570,  -570,  -570,
    -570,   255,  -570,  -462,  -570,   -43,  -570,  -570,  -570,  -570,
    -570,  -570,  -144,  -570,  -570,   508,  -189,   -66,  -570,   222,
     -46,   -36,  -570,  -570,   -58,  -274,  -570,  -570,  -570,  -132,
    -570,  -570,  -170,  -570,   394,  -570,  -570,  -570,   105,  -295,
    -570,  -284,   551,   558,   408,  -148,  -139,  -570,  -570,  -570,
    -570,  -570,  -570,   469,  -570,  -570,  -570,  -502,  -570,  -570,
    -570,  -569,  -570,  -570,  -152,  -570,  -570,  -570,  -570,  -570,
    -570,   -81,  -570,  -570,   645,   -90,  -570,  -570,   647,  -570,
    -570,  -487,   174,  -570,  -570,  -570,     2,    -2,  -570,  -570,
     177,   502,  -570,   418,  -570,   503,  -570,   227,  -570,  -570,
    -570,   677,  -570,  -570,  -570,  -570,  -350
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    19,    20,    21,    22,    74,   261,   262,    23,    67,
      24,   144,    25,    26,    90,   163,   257,   347,   348,    27,
      28,    29,    85,   290,   291,   292,   397,   493,   489,   499,
     500,   501,   293,   502,    30,    94,    31,   253,   254,    32,
      33,    34,   154,    35,   156,   157,    36,   176,   177,   178,
      78,   113,   114,   181,    79,   175,   263,   354,   355,   151,
     550,   632,   117,   269,   270,   366,   474,   109,   186,   264,
     130,   131,   132,   133,   265,   266,   226,   227,   228,   229,
     230,   231,   232,   302,   233,   234,   235,   508,   608,   638,
     639,   651,   236,   237,   199,   200,   201,   238,   239,   240,
     241,   242,   135,   136,   137,   138,   139,   140,   141,   142,
     462,   463,   464,   465,   466,    52,   467,   243,   147,   546,
     547,   548,   360,   277,   278,   279,   374,   483,    37,    38,
      64,    65,   468,   543,   643,    72,   246
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      42,   134,   225,    42,    41,   214,   267,    45,    42,    96,
      42,   418,    53,   272,    57,   100,   101,   102,   173,   164,
     165,   405,   455,   285,   251,   174,    40,   485,    40,   174,
     406,   120,   121,   286,   271,   647,   273,   275,   566,    76,
     446,   369,   357,   116,   647,   150,   648,    42,   503,    42,
     183,    88,   281,    91,   450,   179,   318,   594,   179,    42,
     300,   310,   211,   103,   310,   255,   459,   536,   484,   609,
     610,   301,    39,   244,   318,   310,   309,   311,    98,   655,
     311,   305,    61,   307,    42,    42,   631,    40,   148,   149,
     660,   311,    42,   212,    49,   110,   159,   536,    43,    42,
      42,   339,   310,   167,   168,   403,   620,   537,   248,   332,
     509,   333,   538,   215,   119,   120,   121,    99,   311,   539,
     540,   134,    44,    62,   357,   640,   349,   134,    46,   333,
     553,   111,   525,   119,   120,   121,   541,   537,    47,   420,
    -355,   542,   538,   268,   624,   256,   409,    68,    69,   539,
     540,   410,   411,   612,   568,   569,   216,   217,   218,   250,
      50,   213,   421,   422,   545,   305,   541,   112,    51,    48,
    -355,   542,    54,   423,    55,   424,   125,   122,   308,   430,
     431,   432,   433,   434,   435,   436,   437,   438,   439,   440,
     441,   442,   443,   444,   649,   219,    63,   650,   123,   287,
     288,   289,   362,   649,   413,   575,   650,   404,    42,   587,
     179,   572,   283,   407,   124,   271,    55,   123,   461,    66,
     476,   477,   469,   447,   414,   274,    70,   343,   583,   425,
     415,   220,   356,   124,    56,   370,   573,   310,  -307,   215,
     119,   120,   121,   445,    71,   221,   358,   310,   344,   481,
     482,   408,    73,   311,   343,   336,   426,   134,   337,    77,
     125,   126,   127,   311,   480,   517,   518,   514,  -308,   134,
     494,   630,   535,   345,   310,   531,    80,    95,   611,   125,
     126,   127,   216,   217,   218,    81,   522,   495,   337,   184,
     311,   652,   481,   482,    82,   222,   223,   579,   451,   486,
     532,   622,   110,   224,   310,   364,   185,   371,   129,   215,
     119,   120,   121,   310,   128,    92,   119,   120,   121,    83,
     311,   219,   513,   536,   123,   428,   169,   129,   346,   311,
     634,   310,   365,    42,   372,   496,   497,   448,   111,   498,
     124,    76,   429,    84,   520,   373,   247,   311,   300,   356,
      89,    42,   216,   217,   218,   346,   318,   220,   215,   119,
     120,   121,   351,   537,   574,   352,   576,   577,   538,   115,
     519,   221,   361,    58,   112,   539,   540,   367,   515,   628,
      93,   524,   581,    59,    86,    87,   125,   126,   127,    97,
     401,   219,   541,   402,   123,   105,   457,   542,   414,   458,
     123,   216,   217,   218,   516,   312,   329,   330,   331,   332,
     124,   333,   528,    76,    60,   208,   124,   310,   107,   578,
     604,   222,   223,   310,   295,   614,   296,   220,   629,   224,
     104,   615,   530,   311,   129,   458,   653,   654,   626,   311,
     219,   221,   313,   123,   534,   118,   556,   208,   108,   337,
     215,   119,   120,   121,   656,   657,   125,   126,   127,   124,
     258,   259,   125,   126,   127,   567,   571,   143,   337,   356,
     215,   119,   120,   121,   145,   585,   220,   582,   356,   599,
     146,   642,   600,   645,   605,   606,   150,   337,   337,   314,
     221,   222,   223,   303,   217,   218,    42,   128,   617,   224,
     564,   356,   152,   153,   129,   125,   126,   127,   627,   315,
     129,   356,   155,   160,   217,   218,   316,   317,   187,   188,
     189,   190,   191,   192,   318,   319,   644,   658,   158,   337,
     337,   510,   219,  -313,   161,   123,   635,   636,   637,   162,
     222,   223,    42,   166,    55,   171,   174,   172,   224,   180,
     182,   124,   219,   129,   202,   123,   203,   204,   207,   208,
     209,   210,   320,   321,   322,   323,   324,   245,   304,   325,
     326,   124,   327,   328,   329,   330,   331,   332,   249,   333,
     252,   260,   221,   115,   276,  -357,   284,    42,   304,    15,
     297,    42,     1,   294,   298,   299,   306,   125,   126,   127,
       2,   334,   221,   335,   338,   341,   342,     3,   350,   353,
     368,   356,     4,   363,   377,   376,   378,   125,   126,   127,
     398,   399,     5,   400,   416,     6,     7,    76,     1,   419,
     427,   449,   222,   223,   453,   454,     2,     8,     9,   456,
     224,   471,   473,     3,   478,   129,   479,    10,     4,   487,
      11,   488,   222,   223,   490,   491,   507,   492,     5,   504,
     224,     6,     7,   505,   512,   129,   425,   511,   523,   333,
     310,   526,    12,     8,     9,   379,    13,   529,   527,   313,
     544,   549,   551,    10,   552,   554,    11,   555,   557,   380,
     558,   559,    14,   381,   382,   383,   384,   385,    15,   386,
     560,   561,   562,   563,   313,   570,   586,   387,    12,   589,
     580,   584,    13,   588,   590,   591,   593,   595,   592,   596,
     598,   601,   313,   602,   603,   607,   314,   613,    14,   623,
     616,   621,   388,   498,    15,   625,   633,   641,   106,   646,
      16,    17,    18,   659,    75,   460,   417,   313,   506,   452,
     389,   314,   390,   391,   317,   565,   533,   472,   340,   282,
     280,   318,   319,   619,   470,   618,   521,   392,   359,  -358,
     412,   417,   393,   205,   394,   206,    16,    17,    18,   317,
     597,   375,   170,     0,   395,   475,   318,   319,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   317,     0,   320,
     321,   322,   323,   324,   318,  -358,   325,   326,     0,   327,
     328,   329,   330,   331,   332,     0,   333,   396,     0,     0,
       0,     0,   317,     0,   320,   321,   322,   323,   324,   318,
       0,   325,   326,     0,   327,   328,   329,   330,   331,   332,
       0,   333,  -358,  -358,  -358,   323,   324,     0,     0,   325,
     326,     0,   327,   328,   329,   330,   331,   332,     0,   333,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    -358,  -358,     0,     0,  -358,  -358,     0,   327,   328,   329,
     330,   331,   332,     0,   333,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198
};

static const yytype_int16 yycheck[] =
{
       2,    82,   150,     5,     2,   149,   176,     5,    10,    55,
      12,   306,    10,   183,    12,    58,    59,    60,   108,    98,
      99,   295,   345,   212,   156,    12,     3,   377,     3,    12,
       3,     5,     6,     3,   182,     6,   184,   185,   500,    58,
       3,    55,     3,    79,     6,    83,    17,    49,   398,    51,
     116,    49,   204,    51,   338,   113,   136,   544,   116,    61,
     112,   116,    94,    61,   116,   113,   350,    26,   376,   571,
     572,   219,    27,   152,   136,   116,   224,   132,    94,   648,
     132,   220,    19,   222,    86,    87,    51,     3,    86,    87,
     659,   132,    94,   125,    94,     9,    94,    26,     3,   101,
     102,   249,   116,   101,   102,   294,   593,    66,   154,   189,
     405,   191,    71,     3,     4,     5,     6,   133,   132,    78,
      79,   202,     3,    60,     3,   627,   258,   208,    70,   191,
     480,    45,   427,     4,     5,     6,    95,    66,    80,   194,
      99,   100,    71,   179,   606,   193,   298,    17,    18,    78,
      79,   299,   300,   194,   504,   505,    46,    47,    48,   197,
      94,   193,   310,   311,   125,   304,    95,    81,    98,   111,
      99,   100,    80,   312,   193,   314,   150,    48,   224,   318,
     319,   320,   321,   322,   323,   324,   325,   326,   327,   328,
     329,   330,   331,   332,   165,    85,     3,   168,    88,   169,
     170,   171,   268,   165,    92,   513,   168,   194,   210,   532,
     268,   194,   210,   186,   104,   363,   193,    88,   193,   154,
     368,   369,   354,   186,   112,   115,     0,     3,   523,   101,
     118,   121,   197,   104,    12,    62,   510,   116,   197,     3,
       4,     5,     6,   333,   196,   135,   125,   116,    24,   158,
     159,   297,   113,   132,     3,   194,   128,   338,   197,    37,
     150,   151,   152,   132,   130,   413,   414,   109,   197,   350,
     104,   621,   461,    49,   116,    24,     3,    55,   573,   150,
     151,   152,    46,    47,    48,   195,   425,   121,   197,    55,
     132,   641,   158,   159,   193,   185,   186,   109,   341,   378,
      49,   596,     9,   193,   116,    90,    72,   134,   198,     3,
       4,     5,     6,   116,   185,   123,     4,     5,     6,    94,
     132,    85,   125,    26,    88,   104,   104,   198,   104,   132,
     625,   116,   117,   335,   161,   169,   170,   335,    45,   173,
     104,    58,   121,   127,   192,   172,    63,   132,   112,   197,
       3,   353,    46,    47,    48,   104,   136,   121,     3,     4,
       5,     6,   194,    66,   512,   197,   514,   515,    71,    76,
     416,   135,   267,    70,    81,    78,    79,   272,    92,    82,
     127,   427,   521,    80,    47,    48,   150,   151,   152,   133,
     194,    85,    95,   197,    88,   197,   194,   100,   112,   197,
      88,    46,    47,    48,   118,    17,   186,   187,   188,   189,
     104,   191,   194,    58,   111,   197,   104,   116,    97,   118,
     564,   185,   186,   116,   193,   118,   195,   121,   131,   193,
     125,   579,   194,   132,   198,   197,   166,   167,   608,   132,
      85,   135,    54,    88,   194,     3,   194,   197,   124,   197,
       3,     4,     5,     6,   166,   167,   150,   151,   152,   104,
     164,   165,   150,   151,   152,   194,   194,     4,   197,   197,
       3,     4,     5,     6,   121,   194,   121,   523,   197,   194,
       3,   629,   197,   631,   194,   194,    83,   197,   197,   101,
     135,   185,   186,    46,    47,    48,   498,   185,   194,   193,
     498,   197,    93,   193,   198,   150,   151,   152,   194,   121,
     198,   197,     3,   194,    47,    48,   128,   129,   138,   139,
     140,   141,   142,   143,   136,   137,   194,   194,    46,   197,
     197,   193,    85,   195,   194,    88,   162,   163,   164,     4,
     185,   186,   544,     3,   193,   193,    12,     6,   193,   115,
     126,   104,    85,   198,   193,    88,     4,     4,   194,   197,
      46,   131,   174,   175,   176,   177,   178,     3,   121,   181,
     182,   104,   184,   185,   186,   187,   188,   189,   174,   191,
      91,     3,   135,    76,   119,     0,     3,   589,   121,   113,
     193,   593,     7,   125,   193,   193,   191,   150,   151,   152,
      15,   195,   135,    98,   193,    39,   193,    22,   193,    94,
      55,   197,    27,   197,   193,   125,    93,   150,   151,   152,
     193,   172,    37,   172,   193,    40,    41,    58,     7,   194,
     193,     3,   185,   186,     4,     4,    15,    52,    53,     4,
     193,     3,     3,    22,   172,   198,   161,    62,    27,   193,
      65,   193,   185,   186,   193,   193,    77,   193,    37,   193,
     193,    40,    41,   193,    94,   198,   101,   194,   193,   191,
     116,   104,    87,    52,    53,    11,    91,     3,   192,    54,
     197,    69,     3,    62,    62,   160,    65,   194,     6,    25,
       6,     6,   107,    29,    30,    31,    32,    33,   113,    35,
       6,     6,   104,   172,    54,   193,     4,    43,    87,    99,
     194,   194,    91,   194,    78,    78,    99,     3,    78,   126,
     194,   194,    54,   194,   194,   105,   101,   194,   107,     6,
     194,   193,    68,   173,   113,   126,   194,   193,    71,   194,
     155,   156,   157,   116,    24,   352,   121,    54,   402,   342,
      86,   101,    88,    89,   129,   500,   458,   363,   250,   208,
     202,   136,   137,   589,   356,   588,   116,   103,   266,   101,
     301,   121,   108,   128,   110,   128,   155,   156,   157,   129,
     553,   278,   105,    -1,   120,   367,   136,   137,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   129,    -1,   174,
     175,   176,   177,   178,   136,   137,   181,   182,    -1,   184,
     185,   186,   187,   188,   189,    -1,   191,   153,    -1,    -1,
      -1,    -1,   129,    -1,   174,   175,   176,   177,   178,   136,
      -1,   181,   182,    -1,   184,   185,   186,   187,   188,   189,
      -1,   191,   174,   175,   176,   177,   178,    -1,    -1,   181,
     182,    -1,   184,   185,   186,   187,   188,   189,    -1,   191,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     177,   178,    -1,    -1,   181,   182,    -1,   184,   185,   186,
     187,   188,   189,    -1,   191,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     7,    15,    22,    27,    37,    40,    41,    52,    53,
      62,    65,    87,    91,   107,   113,   155,   156,   157,   200,
     201,   202,   203,   207,   209,   211,   212,   218,   219,   220,
     233,   235,   238,   239,   240,   242,   245,   327,   328,    27,
       3,   315,   316,     3,     3,   315,    70,    80,   111,    94,
      94,    98,   314,   315,    80,   193,   248,   315,    70,    80,
     111,    19,    60,     3,   329,   330,   154,   208,   208,   208,
       0,   196,   334,   113,   204,   204,    58,   248,   249,   253,
       3,   195,   193,    94,   127,   221,   221,   221,   315,     3,
     213,   315,   123,   127,   234,   248,   249,   133,    94,   133,
     234,   234,   234,   315,   125,   197,   202,    97,   124,   266,
       9,    45,    81,   250,   251,    76,   250,   261,     3,     4,
       5,     6,    48,    88,   104,   150,   151,   152,   185,   198,
     269,   270,   271,   272,   300,   301,   302,   303,   304,   305,
     306,   307,   308,     4,   210,   121,     3,   317,   315,   315,
      83,   258,    93,   193,   241,     3,   243,   244,    46,   315,
     194,   194,     4,   214,   214,   214,     3,   315,   315,   248,
     330,   193,     6,   304,    12,   254,   246,   247,   248,   253,
     115,   252,   126,   246,    55,    72,   267,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   293,
     294,   295,   193,     4,     4,   303,   307,   194,   197,    46,
     131,    94,   125,   193,   241,     3,    46,    47,    48,    85,
     121,   135,   185,   186,   193,   274,   275,   276,   277,   278,
     279,   280,   281,   283,   284,   285,   291,   292,   296,   297,
     298,   299,   300,   316,   214,     3,   335,    63,   249,   174,
     197,   258,    91,   236,   237,   113,   193,   215,   215,   215,
       3,   205,   206,   255,   268,   273,   274,   261,   250,   262,
     263,   274,   261,   274,   115,   274,   119,   322,   323,   324,
     272,   293,   271,   315,     3,   245,     3,   169,   170,   171,
     222,   223,   224,   231,   125,   193,   195,   193,   193,   193,
     112,   274,   282,    46,   121,   275,   191,   275,   249,   274,
     116,   132,    17,    54,   101,   121,   128,   129,   136,   137,
     174,   175,   176,   177,   178,   181,   182,   184,   185,   186,
     187,   188,   189,   191,   195,    98,   194,   197,   193,   274,
     244,    39,   193,     3,    24,    49,   104,   216,   217,   258,
     193,   194,   197,    94,   256,   257,   197,     3,   125,   320,
     321,   267,   246,   197,    90,   117,   264,   267,    55,    55,
      62,   134,   161,   172,   325,   324,   125,   193,    93,    11,
      25,    29,    30,    31,    32,    33,    35,    43,    68,    86,
      88,    89,   103,   108,   110,   120,   153,   225,   193,   172,
     172,   194,   197,   245,   194,   254,     3,   186,   249,   293,
     274,   274,   282,    92,   112,   118,   193,   121,   268,   194,
     194,   274,   274,   275,   275,   101,   128,   193,   104,   121,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   304,     3,   186,   315,     3,
     270,   234,   216,     4,     4,   213,     4,   194,   197,   270,
     206,   193,   309,   310,   311,   312,   313,   315,   331,   258,
     273,     3,   263,     3,   265,   322,   274,   274,   172,   161,
     130,   158,   159,   326,   225,   335,   214,   193,   193,   227,
     193,   193,   193,   226,   104,   121,   169,   170,   173,   228,
     229,   230,   232,   335,   193,   193,   223,    77,   286,   268,
     193,   194,    94,   125,   109,    92,   118,   274,   274,   249,
     192,   116,   275,   193,   249,   268,   104,   192,   194,     3,
     194,    24,    49,   217,   194,   245,    26,    66,    71,    78,
      79,    95,   100,   332,   197,   125,   318,   319,   320,    69,
     259,     3,    62,   335,   160,   194,   194,     6,     6,     6,
       6,     6,   104,   172,   315,   230,   232,   194,   335,   335,
     193,   194,   194,   254,   274,   225,   274,   274,   118,   109,
     194,   275,   249,   268,   194,   194,     4,   213,   194,    99,
      78,    78,    78,    99,   310,     3,   126,   326,   194,   194,
     197,   194,   194,   194,   241,   194,   194,   105,   287,   286,
     286,   268,   194,   194,   118,   274,   194,   194,   319,   311,
     310,   193,   268,     6,   232,   126,   261,   194,    82,   131,
     335,    51,   260,   194,   268,   162,   163,   164,   288,   289,
     286,   193,   274,   333,   194,   274,   194,     6,    17,   165,
     168,   290,   335,   166,   167,   290,   166,   167,   194,   116,
     290
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   199,   200,   201,   201,   202,   202,   202,   202,   202,
     203,   203,   203,   203,   203,   203,   203,   203,   203,   203,
     204,   204,   205,   205,   206,   206,   207,   207,   207,   208,
     208,   209,   210,   211,   211,   212,   212,   213,   214,   215,
     215,   215,   216,   216,   216,   216,   216,   216,   217,   217,
     218,   218,   219,   219,   219,   220,   220,   220,   220,   220,
     221,   221,   222,   222,   223,   223,   224,   225,   225,   225,
     225,   225,   225,   225,   225,   225,   225,   225,   225,   225,
     225,   225,   225,   225,   225,   226,   226,   227,   227,   227,
     228,   228,   229,   229,   229,   229,   230,   230,   230,   230,
     231,   231,   231,   232,   233,   233,   233,   233,   234,   234,
     235,   236,   237,   238,   239,   240,   240,   241,   241,   242,
     243,   243,   244,   245,   245,   245,   246,   246,   247,   247,
     248,   248,   249,   249,   250,   251,   251,   251,   252,   252,
     253,   254,   254,   255,   256,   256,   257,   258,   258,   259,
     259,   260,   260,   261,   261,   262,   262,   263,   264,   264,
     264,   265,   265,   266,   266,   267,   267,   267,   267,   267,
     267,   268,   268,   269,   269,   270,   270,   271,   271,   272,
     272,   272,   273,   274,   274,   274,   274,   274,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   276,
     276,   277,   277,   277,   277,   277,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   279,   279,   280,
     280,   280,   280,   281,   281,   281,   281,   282,   282,   283,
     283,   284,   284,   284,   284,   284,   284,   284,   285,   285,
     285,   285,   286,   286,   287,   287,   288,   288,   288,   289,
     289,   289,   290,   290,   290,   290,   290,   291,   292,   293,
     293,   293,   293,   293,   293,   294,   294,   294,   294,   294,
     294,   295,   295,   296,   297,   298,   299,   299,   299,   299,
     299,   299,   300,   300,   300,   300,   300,   300,   300,   301,
     302,   302,   303,   303,   304,   305,   306,   307,   307,   307,
     308,   309,   309,   310,   310,   311,   311,   312,   312,   313,
     314,   315,   315,   316,   317,   317,   318,   318,   319,   319,
     320,   320,   321,   321,   322,   322,   323,   323,   324,   324,
     325,   325,   325,   325,   326,   326,   326,   327,   327,   328,
     329,   329,   330,   331,   331,   331,   332,   332,   332,   332,
     332,   332,   332,   332,   332,   332,   333,   334,   334,   335,
     335
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     1,     3,     2,     2,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       5,     0,     1,     3,     1,     4,     2,     2,     2,     1,
       0,     4,     1,     2,     5,     7,     6,     1,     1,     4,
       3,     0,     4,     2,     4,     2,     3,     1,     2,     2,
       5,     5,     2,     3,     2,     8,     7,     6,     9,     7,
       3,     0,     1,     3,     1,     1,     3,     1,     1,     4,
       4,     1,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     1,     2,     1,     4,     3,     0,     5,     3,     0,
       1,     0,     1,     2,     1,     2,     2,     1,     1,     2,
       5,     4,     6,     3,     4,     4,     3,     4,     2,     0,
       5,     1,     4,     4,     2,     8,     5,     3,     0,     5,
       1,     3,     3,     2,     2,     6,     1,     1,     1,     3,
       3,     3,     4,     6,     2,     1,     1,     1,     1,     0,
       7,     1,     0,     1,     1,     0,     2,     2,     0,     4,
       0,     2,     0,     3,     0,     1,     3,     3,     1,     1,
       0,     0,     2,     2,     0,     2,     2,     4,     2,     4,
       0,     1,     3,     1,     0,     1,     3,     1,     6,     1,
       2,     2,     2,     1,     1,     1,     1,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       1,     2,     2,     2,     3,     4,     1,     3,     3,     3,
       3,     3,     3,     3,     4,     3,     3,     3,     3,     5,
       6,     5,     6,     4,     6,     3,     5,     4,     5,     4,
       5,     3,     3,     3,     3,     3,     3,     3,     4,     6,
       6,     8,     6,     0,     3,     0,     2,     5,     0,     1,
       1,     1,     2,     2,     2,     2,     1,     6,     6,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     4,     4,     5,     1,     3,     3,     1,
       3,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     2,     3,     2,
       1,     1,     3,     1,     1,     1,     4,     1,     3,     2,
       1,     1,     1,     3,     1,     0,     1,     5,     1,     0,
       2,     1,     1,     0,     1,     0,     1,     2,     3,     5,
       1,     3,     1,     2,     2,     1,     0,     1,     0,     2,
       1,     3,     3,     4,     6,     8,     1,     2,     1,     2,
       1,     2,     1,     1,     1,     0,     1,     1,     0,     1,
       3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = SQL_HSQL_EMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == SQL_HSQL_EMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (&yylloc, result, scanner, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use SQL_HSQL_error or SQL_HSQL_UNDEF. */
#define YYERRCODE SQL_HSQL_UNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if HSQL_DEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined HSQL_LTYPE_IS_TRIVIAL && HSQL_LTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location, result, scanner); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, hsql::SQLParserResult* result, yyscan_t scanner)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  YY_USE (result);
  YY_USE (scanner);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, hsql::SQLParserResult* result, yyscan_t scanner)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp, result, scanner);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule, hsql::SQLParserResult* result, yyscan_t scanner)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]), result, scanner);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule, result, scanner); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !HSQL_DEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !HSQL_DEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp, hsql::SQLParserResult* result, yyscan_t scanner)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  YY_USE (result);
  YY_USE (scanner);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  switch (yykind)
    {
    case YYSYMBOL_IDENTIFIER: /* IDENTIFIER  */
#line 194 "bison_parser.y"
            { free(((*yyvaluep).sval)); }
#line 2111 "bison_parser.cpp"
        break;

    case YYSYMBOL_STRING: /* STRING  */
#line 194 "bison_parser.y"
            { free(((*yyvaluep).sval)); }
#line 2117 "bison_parser.cpp"
        break;

    case YYSYMBOL_FLOATVAL: /* FLOATVAL  */
#line 181 "bison_parser.y"
            { }
#line 2123 "bison_parser.cpp"
        break;

    case YYSYMBOL_INTVAL: /* INTVAL  */
#line 181 "bison_parser.y"
            { }
#line 2129 "bison_parser.cpp"
        break;

    case YYSYMBOL_statement_list: /* statement_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).stmt_vec)) {
    for (auto ptr : *(((*yyvaluep).stmt_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).stmt_vec));
}
#line 2142 "bison_parser.cpp"
        break;

    case YYSYMBOL_statement: /* statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).statement)); }
#line 2148 "bison_parser.cpp"
        break;

    case YYSYMBOL_preparable_statement: /* preparable_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).statement)); }
#line 2154 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_hints: /* opt_hints  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2167 "bison_parser.cpp"
        break;

    case YYSYMBOL_hint_list: /* hint_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2180 "bison_parser.cpp"
        break;

    case YYSYMBOL_hint: /* hint  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2186 "bison_parser.cpp"
        break;

    case YYSYMBOL_transaction_statement: /* transaction_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).transaction_stmt)); }
#line 2192 "bison_parser.cpp"
        break;

    case YYSYMBOL_prepare_statement: /* prepare_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).prep_stmt)); }
#line 2198 "bison_parser.cpp"
        break;

    case YYSYMBOL_prepare_target_query: /* prepare_target_query  */
#line 194 "bison_parser.y"
            { free(((*yyvaluep).sval)); }
#line 2204 "bison_parser.cpp"
        break;

    case YYSYMBOL_execute_statement: /* execute_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).exec_stmt)); }
#line 2210 "bison_parser.cpp"
        break;

    case YYSYMBOL_import_statement: /* import_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).import_stmt)); }
#line 2216 "bison_parser.cpp"
        break;

    case YYSYMBOL_file_type: /* file_type  */
#line 181 "bison_parser.y"
            { }
#line 2222 "bison_parser.cpp"
        break;

    case YYSYMBOL_file_path: /* file_path  */
#line 194 "bison_parser.y"
            { free(((*yyvaluep).sval)); }
#line 2228 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_import_export_options: /* opt_import_export_options  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).import_export_option_t)); }
#line 2234 "bison_parser.cpp"
        break;

    case YYSYMBOL_import_export_options: /* import_export_options  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).import_export_option_t)); }
#line 2240 "bison_parser.cpp"
        break;

    case YYSYMBOL_csv_option: /* csv_option  */
#line 203 "bison_parser.y"
            {
  free(((*yyvaluep).csv_option_t)->second);
  delete (((*yyvaluep).csv_option_t));
}
#line 2249 "bison_parser.cpp"
        break;

    case YYSYMBOL_export_statement: /* export_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).export_stmt)); }
#line 2255 "bison_parser.cpp"
        break;

    case YYSYMBOL_show_statement: /* show_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).show_stmt)); }
#line 2261 "bison_parser.cpp"
        break;

    case YYSYMBOL_create_statement: /* create_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).create_stmt)); }
#line 2267 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_not_exists: /* opt_not_exists  */
#line 181 "bison_parser.y"
            { }
#line 2273 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_elem_commalist: /* table_elem_commalist  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).table_element_vec)) {
    for (auto ptr : *(((*yyvaluep).table_element_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).table_element_vec));
}
#line 2286 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_elem: /* table_elem  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table_element_t)); }
#line 2292 "bison_parser.cpp"
        break;

    case YYSYMBOL_column_def: /* column_def  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).column_t)); }
#line 2298 "bison_parser.cpp"
        break;

    case YYSYMBOL_column_type: /* column_type  */
#line 181 "bison_parser.y"
            { }
#line 2304 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_time_precision: /* opt_time_precision  */
#line 181 "bison_parser.y"
            { }
#line 2310 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_decimal_specification: /* opt_decimal_specification  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).ival_pair)); }
#line 2316 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_column_constraints: /* opt_column_constraints  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).column_constraints_t)); }
#line 2322 "bison_parser.cpp"
        break;

    case YYSYMBOL_column_constraints: /* column_constraints  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).column_constraints_t)); }
#line 2328 "bison_parser.cpp"
        break;

    case YYSYMBOL_column_constraint: /* column_constraint  */
#line 181 "bison_parser.y"
            { }
#line 2334 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_constraint: /* table_constraint  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table_constraint_t)); }
#line 2340 "bison_parser.cpp"
        break;

    case YYSYMBOL_references_spec: /* references_spec  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).references_spec_t)); }
#line 2346 "bison_parser.cpp"
        break;

    case YYSYMBOL_drop_statement: /* drop_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).drop_stmt)); }
#line 2352 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_exists: /* opt_exists  */
#line 181 "bison_parser.y"
            { }
#line 2358 "bison_parser.cpp"
        break;

    case YYSYMBOL_alter_statement: /* alter_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alter_stmt)); }
#line 2364 "bison_parser.cpp"
        break;

    case YYSYMBOL_alter_action: /* alter_action  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alter_action_t)); }
#line 2370 "bison_parser.cpp"
        break;

    case YYSYMBOL_drop_action: /* drop_action  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).drop_action_t)); }
#line 2376 "bison_parser.cpp"
        break;

    case YYSYMBOL_delete_statement: /* delete_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).delete_stmt)); }
#line 2382 "bison_parser.cpp"
        break;

    case YYSYMBOL_truncate_statement: /* truncate_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).delete_stmt)); }
#line 2388 "bison_parser.cpp"
        break;

    case YYSYMBOL_insert_statement: /* insert_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).insert_stmt)); }
#line 2394 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_column_list: /* opt_column_list  */
#line 186 "bison_parser.y"
            {
  if (((*yyvaluep).str_vec)) {
    for (auto ptr : *(((*yyvaluep).str_vec))) {
      free(ptr);
    }
  }
  delete (((*yyvaluep).str_vec));
}
#line 2407 "bison_parser.cpp"
        break;

    case YYSYMBOL_update_statement: /* update_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).update_stmt)); }
#line 2413 "bison_parser.cpp"
        break;

    case YYSYMBOL_update_clause_commalist: /* update_clause_commalist  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).update_vec)) {
    for (auto ptr : *(((*yyvaluep).update_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).update_vec));
}
#line 2426 "bison_parser.cpp"
        break;

    case YYSYMBOL_update_clause: /* update_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).update_t)); }
#line 2432 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_statement: /* select_statement  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2438 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_within_set_operation: /* select_within_set_operation  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2444 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_within_set_operation_no_parentheses: /* select_within_set_operation_no_parentheses  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2450 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_with_paren: /* select_with_paren  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2456 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_no_paren: /* select_no_paren  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2462 "bison_parser.cpp"
        break;

    case YYSYMBOL_set_operator: /* set_operator  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).set_operator_t)); }
#line 2468 "bison_parser.cpp"
        break;

    case YYSYMBOL_set_type: /* set_type  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).set_operator_t)); }
#line 2474 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_all: /* opt_all  */
#line 181 "bison_parser.y"
            { }
#line 2480 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_clause: /* select_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).select_stmt)); }
#line 2486 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_distinct: /* opt_distinct  */
#line 181 "bison_parser.y"
            { }
#line 2492 "bison_parser.cpp"
        break;

    case YYSYMBOL_select_list: /* select_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2505 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_from_clause: /* opt_from_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2511 "bison_parser.cpp"
        break;

    case YYSYMBOL_from_clause: /* from_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2517 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_where: /* opt_where  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2523 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_group: /* opt_group  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).group_t)); }
#line 2529 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_having: /* opt_having  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2535 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_order: /* opt_order  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).order_vec)) {
    for (auto ptr : *(((*yyvaluep).order_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).order_vec));
}
#line 2548 "bison_parser.cpp"
        break;

    case YYSYMBOL_order_list: /* order_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).order_vec)) {
    for (auto ptr : *(((*yyvaluep).order_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).order_vec));
}
#line 2561 "bison_parser.cpp"
        break;

    case YYSYMBOL_order_desc: /* order_desc  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).order)); }
#line 2567 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_order_type: /* opt_order_type  */
#line 181 "bison_parser.y"
            { }
#line 2573 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_null_ordering: /* opt_null_ordering  */
#line 181 "bison_parser.y"
            { }
#line 2579 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_top: /* opt_top  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).limit)); }
#line 2585 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_limit: /* opt_limit  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).limit)); }
#line 2591 "bison_parser.cpp"
        break;

    case YYSYMBOL_expr_list: /* expr_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2604 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_extended_literal_list: /* opt_extended_literal_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2617 "bison_parser.cpp"
        break;

    case YYSYMBOL_extended_literal_list: /* extended_literal_list  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2630 "bison_parser.cpp"
        break;

    case YYSYMBOL_casted_extended_literal: /* casted_extended_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2636 "bison_parser.cpp"
        break;

    case YYSYMBOL_extended_literal: /* extended_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2642 "bison_parser.cpp"
        break;

    case YYSYMBOL_expr_alias: /* expr_alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2648 "bison_parser.cpp"
        break;

    case YYSYMBOL_expr: /* expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2654 "bison_parser.cpp"
        break;

    case YYSYMBOL_operand: /* operand  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2660 "bison_parser.cpp"
        break;

    case YYSYMBOL_scalar_expr: /* scalar_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2666 "bison_parser.cpp"
        break;

    case YYSYMBOL_unary_expr: /* unary_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2672 "bison_parser.cpp"
        break;

    case YYSYMBOL_binary_expr: /* binary_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2678 "bison_parser.cpp"
        break;

    case YYSYMBOL_logic_expr: /* logic_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2684 "bison_parser.cpp"
        break;

    case YYSYMBOL_in_expr: /* in_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2690 "bison_parser.cpp"
        break;

    case YYSYMBOL_case_expr: /* case_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2696 "bison_parser.cpp"
        break;

    case YYSYMBOL_case_list: /* case_list  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2702 "bison_parser.cpp"
        break;

    case YYSYMBOL_exists_expr: /* exists_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2708 "bison_parser.cpp"
        break;

    case YYSYMBOL_comp_expr: /* comp_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2714 "bison_parser.cpp"
        break;

    case YYSYMBOL_function_expr: /* function_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2720 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_window: /* opt_window  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).window_description)); }
#line 2726 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_partition: /* opt_partition  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).expr_vec)) {
    for (auto ptr : *(((*yyvaluep).expr_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).expr_vec));
}
#line 2739 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_frame_clause: /* opt_frame_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).frame_description)); }
#line 2745 "bison_parser.cpp"
        break;

    case YYSYMBOL_frame_type: /* frame_type  */
#line 181 "bison_parser.y"
            { }
#line 2751 "bison_parser.cpp"
        break;

    case YYSYMBOL_frame_bound: /* frame_bound  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).frame_bound)); }
#line 2757 "bison_parser.cpp"
        break;

    case YYSYMBOL_extract_expr: /* extract_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2763 "bison_parser.cpp"
        break;

    case YYSYMBOL_cast_expr: /* cast_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2769 "bison_parser.cpp"
        break;

    case YYSYMBOL_datetime_field: /* datetime_field  */
#line 181 "bison_parser.y"
            { }
#line 2775 "bison_parser.cpp"
        break;

    case YYSYMBOL_datetime_field_plural: /* datetime_field_plural  */
#line 181 "bison_parser.y"
            { }
#line 2781 "bison_parser.cpp"
        break;

    case YYSYMBOL_duration_field: /* duration_field  */
#line 181 "bison_parser.y"
            { }
#line 2787 "bison_parser.cpp"
        break;

    case YYSYMBOL_array_expr: /* array_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2793 "bison_parser.cpp"
        break;

    case YYSYMBOL_array_index: /* array_index  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2799 "bison_parser.cpp"
        break;

    case YYSYMBOL_between_expr: /* between_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2805 "bison_parser.cpp"
        break;

    case YYSYMBOL_column_name: /* column_name  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2811 "bison_parser.cpp"
        break;

    case YYSYMBOL_literal: /* literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2817 "bison_parser.cpp"
        break;

    case YYSYMBOL_string_literal: /* string_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2823 "bison_parser.cpp"
        break;

    case YYSYMBOL_bool_literal: /* bool_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2829 "bison_parser.cpp"
        break;

    case YYSYMBOL_num_literal: /* num_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2835 "bison_parser.cpp"
        break;

    case YYSYMBOL_int_literal: /* int_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2841 "bison_parser.cpp"
        break;

    case YYSYMBOL_null_literal: /* null_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2847 "bison_parser.cpp"
        break;

    case YYSYMBOL_date_literal: /* date_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2853 "bison_parser.cpp"
        break;

    case YYSYMBOL_interval_literal: /* interval_literal  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2859 "bison_parser.cpp"
        break;

    case YYSYMBOL_param_expr: /* param_expr  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 2865 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_ref: /* table_ref  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2871 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_ref_atomic: /* table_ref_atomic  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2877 "bison_parser.cpp"
        break;

    case YYSYMBOL_nonjoin_table_ref_atomic: /* nonjoin_table_ref_atomic  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2883 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_ref_commalist: /* table_ref_commalist  */
#line 195 "bison_parser.y"
            {
  if (((*yyvaluep).table_vec)) {
    for (auto ptr : *(((*yyvaluep).table_vec))) {
      delete ptr;
    }
  }
  delete (((*yyvaluep).table_vec));
}
#line 2896 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_ref_name: /* table_ref_name  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2902 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_ref_name_no_alias: /* table_ref_name_no_alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 2908 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_name: /* table_name  */
#line 182 "bison_parser.y"
            {
  free(((*yyvaluep).table_name).name);
  free(((*yyvaluep).table_name).schema);
}
#line 2917 "bison_parser.cpp"
        break;

    case YYSYMBOL_qualified_name: /* qualified_name  */
#line 182 "bison_parser.y"
            {
  free(((*yyvaluep).table_name).name);
  free(((*yyvaluep).table_name).schema);
}
#line 2926 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_index_name: /* opt_index_name  */
#line 194 "bison_parser.y"
            { free(((*yyvaluep).sval)); }
#line 2932 "bison_parser.cpp"
        break;

    case YYSYMBOL_table_alias: /* table_alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alias_t)); }
#line 2938 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_table_alias: /* opt_table_alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alias_t)); }
#line 2944 "bison_parser.cpp"
        break;

    case YYSYMBOL_alias: /* alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alias_t)); }
#line 2950 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_alias: /* opt_alias  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).alias_t)); }
#line 2956 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_locking_clause: /* opt_locking_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).locking_clause_vec)); }
#line 2962 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_locking_clause_list: /* opt_locking_clause_list  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).locking_clause_vec)); }
#line 2968 "bison_parser.cpp"
        break;

    case YYSYMBOL_locking_clause: /* locking_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).locking_t)); }
#line 2974 "bison_parser.cpp"
        break;

    case YYSYMBOL_row_lock_mode: /* row_lock_mode  */
#line 181 "bison_parser.y"
            { }
#line 2980 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_row_lock_policy: /* opt_row_lock_policy  */
#line 181 "bison_parser.y"
            { }
#line 2986 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_with_clause: /* opt_with_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).with_description_vec)); }
#line 2992 "bison_parser.cpp"
        break;

    case YYSYMBOL_with_clause: /* with_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).with_description_vec)); }
#line 2998 "bison_parser.cpp"
        break;

    case YYSYMBOL_with_description_list: /* with_description_list  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).with_description_vec)); }
#line 3004 "bison_parser.cpp"
        break;

    case YYSYMBOL_with_description: /* with_description  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).with_description_t)); }
#line 3010 "bison_parser.cpp"
        break;

    case YYSYMBOL_join_clause: /* join_clause  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).table)); }
#line 3016 "bison_parser.cpp"
        break;

    case YYSYMBOL_opt_join_type: /* opt_join_type  */
#line 181 "bison_parser.y"
            { }
#line 3022 "bison_parser.cpp"
        break;

    case YYSYMBOL_join_condition: /* join_condition  */
#line 207 "bison_parser.y"
            { delete (((*yyvaluep).expr)); }
#line 3028 "bison_parser.cpp"
        break;

    case YYSYMBOL_ident_commalist: /* ident_commalist  */
#line 186 "bison_parser.y"
            {
  if (((*yyvaluep).str_vec)) {
    for (auto ptr : *(((*yyvaluep).str_vec))) {
      free(ptr);
    }
  }
  delete (((*yyvaluep).str_vec));
}
#line 3041 "bison_parser.cpp"
        break;

      default:
        break;
    }
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}






/*----------.
| yyparse.  |
`----------*/

int
yyparse (hsql::SQLParserResult* result, yyscan_t scanner)
{
/* Lookahead token kind.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

/* Location data for the lookahead symbol.  */
static YYLTYPE yyloc_default
# if defined HSQL_LTYPE_IS_TRIVIAL && HSQL_LTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
YYLTYPE yylloc = yyloc_default;

    /* Number of syntax errors so far.  */
    int yynerrs = 0;

    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = SQL_HSQL_EMPTY; /* Cause a token to be read.  */


/* User initialization code.  */
#line 81 "bison_parser.y"
{
  // Initialize
  yylloc.first_column = 0;
  yylloc.last_column = 0;
  yylloc.first_line = 0;
  yylloc.last_line = 0;
  yylloc.total_column = 0;
  yylloc.string_length = 0;
}

#line 3149 "bison_parser.cpp"

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == SQL_HSQL_EMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex (&yylval, &yylloc, scanner);
    }

  if (yychar <= SQL_YYEOF)
    {
      yychar = SQL_YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == SQL_HSQL_error)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = SQL_HSQL_UNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = SQL_HSQL_EMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* input: statement_list opt_semicolon  */
#line 343 "bison_parser.y"
                                     {
  for (SQLStatement* stmt : *(yyvsp[-1].stmt_vec)) {
    // Transfers ownership of the statement.
    result->addStatement(stmt);
  }

  unsigned param_id = 0;
  for (void* param : yyloc.param_list) {
    if (param) {
      Expr* expr = (Expr*)param;
      expr->ival = param_id;
      result->addParameter(expr);
      ++param_id;
    }
  }
    delete (yyvsp[-1].stmt_vec);
  }
#line 3378 "bison_parser.cpp"
    break;

  case 3: /* statement_list: statement  */
#line 362 "bison_parser.y"
                           {
  (yyvsp[0].statement)->stringLength = yylloc.string_length;
  yylloc.string_length = 0;
  (yyval.stmt_vec) = new std::vector<SQLStatement*>();
  (yyval.stmt_vec)->push_back((yyvsp[0].statement));
}
#line 3389 "bison_parser.cpp"
    break;

  case 4: /* statement_list: statement_list ';' statement  */
#line 368 "bison_parser.y"
                               {
  (yyvsp[0].statement)->stringLength = yylloc.string_length;
  yylloc.string_length = 0;
  (yyvsp[-2].stmt_vec)->push_back((yyvsp[0].statement));
  (yyval.stmt_vec) = (yyvsp[-2].stmt_vec);
}
#line 3400 "bison_parser.cpp"
    break;

  case 5: /* statement: prepare_statement opt_hints  */
#line 375 "bison_parser.y"
                                        {
  (yyval.statement) = (yyvsp[-1].prep_stmt);
  (yyval.statement)->hints = (yyvsp[0].expr_vec);
}
#line 3409 "bison_parser.cpp"
    break;

  case 6: /* statement: preparable_statement opt_hints  */
#line 379 "bison_parser.y"
                                 {
  (yyval.statement) = (yyvsp[-1].statement);
  (yyval.statement)->hints = (yyvsp[0].expr_vec);
}
#line 3418 "bison_parser.cpp"
    break;

  case 7: /* statement: show_statement  */
#line 383 "bison_parser.y"
                 { (yyval.statement) = (yyvsp[0].show_stmt); }
#line 3424 "bison_parser.cpp"
    break;

  case 8: /* statement: import_statement  */
#line 384 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].import_stmt); }
#line 3430 "bison_parser.cpp"
    break;

  case 9: /* statement: export_statement  */
#line 385 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].export_stmt); }
#line 3436 "bison_parser.cpp"
    break;

  case 10: /* preparable_statement: select_statement  */
#line 387 "bison_parser.y"
                                        { (yyval.statement) = (yyvsp[0].select_stmt); }
#line 3442 "bison_parser.cpp"
    break;

  case 11: /* preparable_statement: create_statement  */
#line 388 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].create_stmt); }
#line 3448 "bison_parser.cpp"
    break;

  case 12: /* preparable_statement: insert_statement  */
#line 389 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].insert_stmt); }
#line 3454 "bison_parser.cpp"
    break;

  case 13: /* preparable_statement: delete_statement  */
#line 390 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].delete_stmt); }
#line 3460 "bison_parser.cpp"
    break;

  case 14: /* preparable_statement: truncate_statement  */
#line 391 "bison_parser.y"
                     { (yyval.statement) = (yyvsp[0].delete_stmt); }
#line 3466 "bison_parser.cpp"
    break;

  case 15: /* preparable_statement: update_statement  */
#line 392 "bison_parser.y"
                   { (yyval.statement) = (yyvsp[0].update_stmt); }
#line 3472 "bison_parser.cpp"
    break;

  case 16: /* preparable_statement: drop_statement  */
#line 393 "bison_parser.y"
                 { (yyval.statement) = (yyvsp[0].drop_stmt); }
#line 3478 "bison_parser.cpp"
    break;

  case 17: /* preparable_statement: alter_statement  */
#line 394 "bison_parser.y"
                  { (yyval.statement) = (yyvsp[0].alter_stmt); }
#line 3484 "bison_parser.cpp"
    break;

  case 18: /* preparable_statement: execute_statement  */
#line 395 "bison_parser.y"
                    { (yyval.statement) = (yyvsp[0].exec_stmt); }
#line 3490 "bison_parser.cpp"
    break;

  case 19: /* preparable_statement: transaction_statement  */
#line 396 "bison_parser.y"
                        { (yyval.statement) = (yyvsp[0].transaction_stmt); }
#line 3496 "bison_parser.cpp"
    break;

  case 20: /* opt_hints: WITH HINT '(' hint_list ')'  */
#line 402 "bison_parser.y"
                                        { (yyval.expr_vec) = (yyvsp[-1].expr_vec); }
#line 3502 "bison_parser.cpp"
    break;

  case 21: /* opt_hints: %empty  */
#line 403 "bison_parser.y"
              { (yyval.expr_vec) = nullptr; }
#line 3508 "bison_parser.cpp"
    break;

  case 22: /* hint_list: hint  */
#line 405 "bison_parser.y"
                 {
  (yyval.expr_vec) = new std::vector<Expr*>();
  (yyval.expr_vec)->push_back((yyvsp[0].expr));
}
#line 3517 "bison_parser.cpp"
    break;

  case 23: /* hint_list: hint_list ',' hint  */
#line 409 "bison_parser.y"
                     {
  (yyvsp[-2].expr_vec)->push_back((yyvsp[0].expr));
  (yyval.expr_vec) = (yyvsp[-2].expr_vec);
}
#line 3526 "bison_parser.cpp"
    break;

  case 24: /* hint: IDENTIFIER  */
#line 414 "bison_parser.y"
                  {
  (yyval.expr) = Expr::make(kExprHint);
  (yyval.expr)->name = (yyvsp[0].sval);
}
#line 3535 "bison_parser.cpp"
    break;

  case 25: /* hint: IDENTIFIER '(' extended_literal_list ')'  */
#line 418 "bison_parser.y"
                                           {
  (yyval.expr) = Expr::make(kExprHint);
  (yyval.expr)->name = (yyvsp[-3].sval);
  (yyval.expr)->exprList = (yyvsp[-1].expr_vec);
}
#line 3545 "bison_parser.cpp"
    break;

  case 26: /* transaction_statement: BEGIN opt_transaction_keyword  */
#line 428 "bison_parser.y"
                                                      { (yyval.transaction_stmt) = new TransactionStatement(kBeginTransaction); }
#line 3551 "bison_parser.cpp"
    break;

  case 27: /* transaction_statement: ROLLBACK opt_transaction_keyword  */
#line 429 "bison_parser.y"
                                   { (yyval.transaction_stmt) = new TransactionStatement(kRollbackTransaction); }
#line 3557 "bison_parser.cpp"
    break;

  case 28: /* transaction_statement: COMMIT opt_transaction_keyword  */
#line 430 "bison_parser.y"
                                 { (yyval.transaction_stmt) = new TransactionStatement(kCommitTransaction); }
#line 3563 "bison_parser.cpp"
    break;

  case 31: /* prepare_statement: PREPARE IDENTIFIER FROM prepare_target_query  */
#line 438 "bison_parser.y"
                                                                 {
  (yyval.prep_stmt) = new PrepareStatement();
  (yyval.prep_stmt)->name = (yyvsp[-2].sval);
  (yyval.prep_stmt)->query = (yyvsp[0].sval);
}
#line 3573 "bison_parser.cpp"
    break;

  case 33: /* execute_statement: EXECUTE IDENTIFIER  */
#line 446 "bison_parser.y"
                                       {
  (yyval.exec_stmt) = new ExecuteStatement();
  (yyval.exec_stmt)->name = (yyvsp[0].sval);
}
#line 3582 "bison_parser.cpp"
    break;

  case 34: /* execute_statement: EXECUTE IDENTIFIER '(' opt_extended_literal_list ')'  */
#line 450 "bison_parser.y"
                                                       {
  (yyval.exec_stmt) = new ExecuteStatement();
  (yyval.exec_stmt)->name = (yyvsp[-3].sval);
  (yyval.exec_stmt)->parameters = (yyvsp[-1].expr_vec);
}
#line 3592 "bison_parser.cpp"
    break;

  case 35: /* import_statement: IMPORT FROM file_type FILE file_path INTO table_name  */
#line 462 "bison_parser.y"
                                                                        {
  (yyval.import_stmt) = new ImportStatement((yyvsp[-4].import_type_t));
  (yyval.import_stmt)->filePath = (yyvsp[-2].sval);
  (yyval.import_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.import_stmt)->tableName = (yyvsp[0].table_name).name;
}
#line 3603 "bison_parser.cpp"
    break;

  case 36: /* import_statement: COPY table_name FROM file_path opt_import_export_options opt_where  */
#line 468 "bison_parser.y"
                                                                     {
  (yyval.import_stmt) = new ImportStatement((yyvsp[-1].import_export_option_t)->format);
  (yyval.import_stmt)->filePath = (yyvsp[-2].sval);
  (yyval.import_stmt)->schema = (yyvsp[-4].table_name).schema;
  (yyval.import_stmt)->tableName = (yyvsp[-4].table_name).name;
  (yyval.import_stmt)->whereClause = (yyvsp[0].expr);
  if ((yyvsp[-1].import_export_option_t)->encoding) {
    (yyval.import_stmt)->encoding = (yyvsp[-1].import_export_option_t)->encoding;
    (yyvsp[-1].import_export_option_t)->encoding = nullptr;
  }
  if ((yyvsp[-1].import_export_option_t)->csv_options) {
    (yyval.import_stmt)->csv_options = (yyvsp[-1].import_export_option_t)->csv_options;
    (yyvsp[-1].import_export_option_t)->csv_options = nullptr;
  }
  delete (yyvsp[-1].import_export_option_t);
}
#line 3624 "bison_parser.cpp"
    break;

  case 37: /* file_type: IDENTIFIER  */
#line 485 "bison_parser.y"
                       {
  if (strcasecmp((yyvsp[0].sval), "csv") == 0) {
    (yyval.import_type_t) = kImportCSV;
  } else if (strcasecmp((yyvsp[0].sval), "tbl") == 0) {
    (yyval.import_type_t) = kImportTbl;
  } else if (strcasecmp((yyvsp[0].sval), "binary") == 0 || strcasecmp((yyvsp[0].sval), "bin") == 0) {
    (yyval.import_type_t) = kImportBinary;
  } else {
    free((yyvsp[0].sval));
    yyerror(&yyloc, result, scanner, "File type is unknown.");
    YYERROR;
  }
  free((yyvsp[0].sval));
}
#line 3643 "bison_parser.cpp"
    break;

  case 38: /* file_path: STRING  */
#line 500 "bison_parser.y"
                   { (yyval.sval) = (yyvsp[0].sval); }
#line 3649 "bison_parser.cpp"
    break;

  case 39: /* opt_import_export_options: WITH '(' import_export_options ')'  */
#line 502 "bison_parser.y"
                                                               { (yyval.import_export_option_t) = (yyvsp[-1].import_export_option_t); }
#line 3655 "bison_parser.cpp"
    break;

  case 40: /* opt_import_export_options: '(' import_export_options ')'  */
#line 503 "bison_parser.y"
                                { (yyval.import_export_option_t) = (yyvsp[-1].import_export_option_t); }
#line 3661 "bison_parser.cpp"
    break;

  case 41: /* opt_import_export_options: %empty  */
#line 504 "bison_parser.y"
              { (yyval.import_export_option_t) = new ImportExportOptions{}; }
#line 3667 "bison_parser.cpp"
    break;

  case 42: /* import_export_options: import_export_options ',' FORMAT file_type  */
#line 506 "bison_parser.y"
                                                                   {
  if ((yyvsp[-3].import_export_option_t)->format != kImportAuto) {
    delete (yyvsp[-3].import_export_option_t);
    yyerror(&yyloc, result, scanner, "File type must only be provided once.");
    YYERROR;
  }
  if ((yyvsp[-3].import_export_option_t)->csv_options && (yyvsp[0].import_type_t) != kImportCSV && (yyvsp[0].import_type_t) != kImportAuto) {
    delete (yyvsp[-3].import_export_option_t);
    yyerror(&yyloc, result, scanner, "CSV options (DELIMITER, NULL, QUOTE) are only allowed for CSV files.");
    YYERROR;
  }
  (yyvsp[-3].import_export_option_t)->format = (yyvsp[0].import_type_t);
  (yyval.import_export_option_t) = (yyvsp[-3].import_export_option_t);
}
#line 3686 "bison_parser.cpp"
    break;

  case 43: /* import_export_options: FORMAT file_type  */
#line 520 "bison_parser.y"
                   {
  (yyval.import_export_option_t) = new ImportExportOptions{};
  (yyval.import_export_option_t)->format = (yyvsp[0].import_type_t);
}
#line 3695 "bison_parser.cpp"
    break;

  case 44: /* import_export_options: import_export_options ',' ENCODING STRING  */
#line 524 "bison_parser.y"
                                            {
  if ((yyvsp[-3].import_export_option_t)->encoding) {
    delete (yyvsp[-3].import_export_option_t);
    free((yyvsp[0].sval));
    yyerror(&yyloc, result, scanner, "Encoding type must only be provided once.");
    YYERROR;
  }
  (yyvsp[-3].import_export_option_t)->encoding = (yyvsp[0].sval);
  (yyval.import_export_option_t) = (yyvsp[-3].import_export_option_t);
}
#line 3710 "bison_parser.cpp"
    break;

  case 45: /* import_export_options: ENCODING STRING  */
#line 534 "bison_parser.y"
                  {
  (yyval.import_export_option_t) = new ImportExportOptions{};
  (yyval.import_export_option_t)->encoding = (yyvsp[0].sval);
}
#line 3719 "bison_parser.cpp"
    break;

  case 46: /* import_export_options: import_export_options ',' csv_option  */
#line 538 "bison_parser.y"
                                       {
  if ((yyvsp[-2].import_export_option_t)->format != kImportAuto && (yyvsp[-2].import_export_option_t)->format != kImportCSV) {
    delete (yyvsp[-2].import_export_option_t);
    free((yyvsp[0].csv_option_t)->second);
    delete (yyvsp[0].csv_option_t);
    yyerror(&yyloc, result, scanner, "CSV options (DELIMITER, NULL, QUOTE) are only allowed for CSV files.");
    YYERROR;
  }

  if ((yyvsp[-2].import_export_option_t)->csv_options == nullptr) {
    (yyvsp[-2].import_export_option_t)->csv_options = new CsvOptions{};
  }

  if (!(yyvsp[-2].import_export_option_t)->csv_options->accept_csv_option((yyvsp[0].csv_option_t))) {
    free((yyvsp[0].csv_option_t)->second);
    delete (yyvsp[0].csv_option_t);
    delete (yyvsp[-2].import_export_option_t);
    yyerror(&yyloc, result, scanner, "CSV options (DELIMITER, NULL, QUOTE) cannot be provided more than once.");
    YYERROR;
  }

  delete (yyvsp[0].csv_option_t);
  (yyval.import_export_option_t) = (yyvsp[-2].import_export_option_t);
}
#line 3748 "bison_parser.cpp"
    break;

  case 47: /* import_export_options: csv_option  */
#line 562 "bison_parser.y"
             {
  (yyval.import_export_option_t) = new ImportExportOptions{};
  (yyval.import_export_option_t)->csv_options = new CsvOptions{};
  (yyval.import_export_option_t)->csv_options->accept_csv_option((yyvsp[0].csv_option_t));

  delete (yyvsp[0].csv_option_t);
}
#line 3760 "bison_parser.cpp"
    break;

  case 48: /* csv_option: IDENTIFIER STRING  */
#line 570 "bison_parser.y"
                               {
  if (strcasecmp((yyvsp[-1].sval), "DELIMITER") == 0) {
    (yyval.csv_option_t) = new std::pair<CsvOptionType, char*>(CsvOptionType::Delimiter, (yyvsp[0].sval));
  } else if (strcasecmp((yyvsp[-1].sval), "QUOTE") == 0) {
    (yyval.csv_option_t) = new std::pair<CsvOptionType, char*>(CsvOptionType::Quote, (yyvsp[0].sval));
  } else {
    free((yyvsp[-1].sval));
    free((yyvsp[0].sval));
    yyerror(&yyloc, result, scanner, "Unknown CSV option.");
    YYERROR;
  }
  free((yyvsp[-1].sval));
}
#line 3778 "bison_parser.cpp"
    break;

  case 49: /* csv_option: NULL STRING  */
#line 583 "bison_parser.y"
              { (yyval.csv_option_t) = new std::pair<CsvOptionType, char*>(CsvOptionType::Null, (yyvsp[0].sval)); }
#line 3784 "bison_parser.cpp"
    break;

  case 50: /* export_statement: COPY table_name TO file_path opt_import_export_options  */
#line 590 "bison_parser.y"
                                                                          {
  (yyval.export_stmt) = new ExportStatement((yyvsp[0].import_export_option_t)->format);
  (yyval.export_stmt)->filePath = (yyvsp[-1].sval);
  (yyval.export_stmt)->schema = (yyvsp[-3].table_name).schema;
  (yyval.export_stmt)->tableName = (yyvsp[-3].table_name).name;
  if ((yyvsp[0].import_export_option_t)->encoding) {
    (yyval.export_stmt)->encoding = (yyvsp[0].import_export_option_t)->encoding;
    (yyvsp[0].import_export_option_t)->encoding = nullptr;
  }
  if ((yyvsp[0].import_export_option_t)->csv_options) {
    (yyval.export_stmt)->csv_options = (yyvsp[0].import_export_option_t)->csv_options;
    (yyvsp[0].import_export_option_t)->csv_options = nullptr;
  }
  delete (yyvsp[0].import_export_option_t);
}
#line 3804 "bison_parser.cpp"
    break;

  case 51: /* export_statement: COPY select_with_paren TO file_path opt_import_export_options  */
#line 605 "bison_parser.y"
                                                                {
  (yyval.export_stmt) = new ExportStatement((yyvsp[0].import_export_option_t)->format);
  (yyval.export_stmt)->filePath = (yyvsp[-1].sval);
  (yyval.export_stmt)->select = (yyvsp[-3].select_stmt);
  if ((yyvsp[0].import_export_option_t)->encoding) {
    (yyval.export_stmt)->encoding = (yyvsp[0].import_export_option_t)->encoding;
    (yyvsp[0].import_export_option_t)->encoding = nullptr;
  }
  if ((yyvsp[0].import_export_option_t)->csv_options) {
    (yyval.export_stmt)->csv_options = (yyvsp[0].import_export_option_t)->csv_options;
    (yyvsp[0].import_export_option_t)->csv_options = nullptr;
  }
  delete (yyvsp[0].import_export_option_t);
}
#line 3823 "bison_parser.cpp"
    break;

  case 52: /* show_statement: SHOW TABLES  */
#line 625 "bison_parser.y"
                             { (yyval.show_stmt) = new ShowStatement(kShowTables); }
#line 3829 "bison_parser.cpp"
    break;

  case 53: /* show_statement: SHOW COLUMNS table_name  */
#line 626 "bison_parser.y"
                          {
  (yyval.show_stmt) = new ShowStatement(kShowColumns);
  (yyval.show_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.show_stmt)->name = (yyvsp[0].table_name).name;
}
#line 3839 "bison_parser.cpp"
    break;

  case 54: /* show_statement: DESCRIBE table_name  */
#line 631 "bison_parser.y"
                      {
  (yyval.show_stmt) = new ShowStatement(kShowColumns);
  (yyval.show_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.show_stmt)->name = (yyvsp[0].table_name).name;
}
#line 3849 "bison_parser.cpp"
    break;

  case 55: /* create_statement: CREATE TABLE opt_not_exists table_name FROM IDENTIFIER FILE file_path  */
#line 642 "bison_parser.y"
                                                                                         {
  (yyval.create_stmt) = new CreateStatement(kCreateTableFromTbl);
  (yyval.create_stmt)->ifNotExists = (yyvsp[-5].bval);
  (yyval.create_stmt)->schema = (yyvsp[-4].table_name).schema;
  (yyval.create_stmt)->tableName = (yyvsp[-4].table_name).name;
  if (strcasecmp((yyvsp[-2].sval), "tbl") != 0) {
    free((yyvsp[-2].sval));
    yyerror(&yyloc, result, scanner, "File type is unknown.");
    YYERROR;
  }
  free((yyvsp[-2].sval));
  (yyval.create_stmt)->filePath = (yyvsp[0].sval);
}
#line 3867 "bison_parser.cpp"
    break;

  case 56: /* create_statement: CREATE TABLE opt_not_exists table_name '(' table_elem_commalist ')'  */
#line 655 "bison_parser.y"
                                                                      {
  (yyval.create_stmt) = new CreateStatement(kCreateTable);
  (yyval.create_stmt)->ifNotExists = (yyvsp[-4].bval);
  (yyval.create_stmt)->schema = (yyvsp[-3].table_name).schema;
  (yyval.create_stmt)->tableName = (yyvsp[-3].table_name).name;
  (yyval.create_stmt)->setColumnDefsAndConstraints((yyvsp[-1].table_element_vec));
  delete (yyvsp[-1].table_element_vec);
  if (result->errorMsg()) {
    delete (yyval.create_stmt);
    YYERROR;
  }
}
#line 3884 "bison_parser.cpp"
    break;

  case 57: /* create_statement: CREATE TABLE opt_not_exists table_name AS select_statement  */
#line 667 "bison_parser.y"
                                                             {
  (yyval.create_stmt) = new CreateStatement(kCreateTable);
  (yyval.create_stmt)->ifNotExists = (yyvsp[-3].bval);
  (yyval.create_stmt)->schema = (yyvsp[-2].table_name).schema;
  (yyval.create_stmt)->tableName = (yyvsp[-2].table_name).name;
  (yyval.create_stmt)->select = (yyvsp[0].select_stmt);
}
#line 3896 "bison_parser.cpp"
    break;

  case 58: /* create_statement: CREATE INDEX opt_not_exists opt_index_name ON table_name '(' ident_commalist ')'  */
#line 674 "bison_parser.y"
                                                                                   {
  (yyval.create_stmt) = new CreateStatement(kCreateIndex);
  (yyval.create_stmt)->indexName = (yyvsp[-5].sval);
  (yyval.create_stmt)->ifNotExists = (yyvsp[-6].bval);
  (yyval.create_stmt)->tableName = (yyvsp[-3].table_name).name;
  (yyval.create_stmt)->indexColumns = (yyvsp[-1].str_vec);
}
#line 3908 "bison_parser.cpp"
    break;

  case 59: /* create_statement: CREATE VIEW opt_not_exists table_name opt_column_list AS select_statement  */
#line 681 "bison_parser.y"
                                                                            {
  (yyval.create_stmt) = new CreateStatement(kCreateView);
  (yyval.create_stmt)->ifNotExists = (yyvsp[-4].bval);
  (yyval.create_stmt)->schema = (yyvsp[-3].table_name).schema;
  (yyval.create_stmt)->tableName = (yyvsp[-3].table_name).name;
  (yyval.create_stmt)->viewColumns = (yyvsp[-2].str_vec);
  (yyval.create_stmt)->select = (yyvsp[0].select_stmt);
}
#line 3921 "bison_parser.cpp"
    break;

  case 60: /* opt_not_exists: IF NOT EXISTS  */
#line 690 "bison_parser.y"
                               { (yyval.bval) = true; }
#line 3927 "bison_parser.cpp"
    break;

  case 61: /* opt_not_exists: %empty  */
#line 691 "bison_parser.y"
              { (yyval.bval) = false; }
#line 3933 "bison_parser.cpp"
    break;

  case 62: /* table_elem_commalist: table_elem  */
#line 693 "bison_parser.y"
                                  {
  (yyval.table_element_vec) = new std::vector<TableElement*>();
  (yyval.table_element_vec)->push_back((yyvsp[0].table_element_t));
}
#line 3942 "bison_parser.cpp"
    break;

  case 63: /* table_elem_commalist: table_elem_commalist ',' table_elem  */
#line 697 "bison_parser.y"
                                      {
  (yyvsp[-2].table_element_vec)->push_back((yyvsp[0].table_element_t));
  (yyval.table_element_vec) = (yyvsp[-2].table_element_vec);
}
#line 3951 "bison_parser.cpp"
    break;

  case 64: /* table_elem: column_def  */
#line 702 "bison_parser.y"
                        { (yyval.table_element_t) = (yyvsp[0].column_t); }
#line 3957 "bison_parser.cpp"
    break;

  case 65: /* table_elem: table_constraint  */
#line 703 "bison_parser.y"
                   { (yyval.table_element_t) = (yyvsp[0].table_constraint_t); }
#line 3963 "bison_parser.cpp"
    break;

  case 66: /* column_def: IDENTIFIER column_type opt_column_constraints  */
#line 705 "bison_parser.y"
                                                           {
  (yyval.column_t) = new ColumnDefinition((yyvsp[-2].sval), (yyvsp[-1].column_type_t), (yyvsp[0].column_constraints_t)->constraints, (yyvsp[0].column_constraints_t)->references);
  if (!(yyval.column_t)->trySetNullableExplicit()) {
    yyerror(&yyloc, result, scanner, ("Conflicting nullability constraints for " + std::string{(yyvsp[-2].sval)}).c_str());
  }
  delete (yyvsp[0].column_constraints_t);
}
#line 3975 "bison_parser.cpp"
    break;

  case 67: /* column_type: BIGINT  */
#line 713 "bison_parser.y"
                     { (yyval.column_type_t) = ColumnType{DataType::BIGINT}; }
#line 3981 "bison_parser.cpp"
    break;

  case 68: /* column_type: BOOLEAN  */
#line 714 "bison_parser.y"
          { (yyval.column_type_t) = ColumnType{DataType::BOOLEAN}; }
#line 3987 "bison_parser.cpp"
    break;

  case 69: /* column_type: CHAR '(' INTVAL ')'  */
#line 715 "bison_parser.y"
                      { (yyval.column_type_t) = ColumnType{DataType::CHAR, (yyvsp[-1].ival)}; }
#line 3993 "bison_parser.cpp"
    break;

  case 70: /* column_type: CHARACTER_VARYING '(' INTVAL ')'  */
#line 716 "bison_parser.y"
                                   { (yyval.column_type_t) = ColumnType{DataType::VARCHAR, (yyvsp[-1].ival)}; }
#line 3999 "bison_parser.cpp"
    break;

  case 71: /* column_type: DATE  */
#line 717 "bison_parser.y"
       { (yyval.column_type_t) = ColumnType{DataType::DATE}; }
#line 4005 "bison_parser.cpp"
    break;

  case 72: /* column_type: DATETIME  */
#line 718 "bison_parser.y"
           { (yyval.column_type_t) = ColumnType{DataType::DATETIME}; }
#line 4011 "bison_parser.cpp"
    break;

  case 73: /* column_type: DECIMAL opt_decimal_specification  */
#line 719 "bison_parser.y"
                                    {
  (yyval.column_type_t) = ColumnType{DataType::DECIMAL, 0, (yyvsp[0].ival_pair)->first, (yyvsp[0].ival_pair)->second};
  delete (yyvsp[0].ival_pair);
}
#line 4020 "bison_parser.cpp"
    break;

  case 74: /* column_type: DOUBLE  */
#line 723 "bison_parser.y"
         { (yyval.column_type_t) = ColumnType{DataType::DOUBLE}; }
#line 4026 "bison_parser.cpp"
    break;

  case 75: /* column_type: FLOAT  */
#line 724 "bison_parser.y"
        { (yyval.column_type_t) = ColumnType{DataType::FLOAT}; }
#line 4032 "bison_parser.cpp"
    break;

  case 76: /* column_type: INT  */
#line 725 "bison_parser.y"
      { (yyval.column_type_t) = ColumnType{DataType::INT}; }
#line 4038 "bison_parser.cpp"
    break;

  case 77: /* column_type: INTEGER  */
#line 726 "bison_parser.y"
          { (yyval.column_type_t) = ColumnType{DataType::INT}; }
#line 4044 "bison_parser.cpp"
    break;

  case 78: /* column_type: LONG  */
#line 727 "bison_parser.y"
       { (yyval.column_type_t) = ColumnType{DataType::LONG}; }
#line 4050 "bison_parser.cpp"
    break;

  case 79: /* column_type: REAL  */
#line 728 "bison_parser.y"
       { (yyval.column_type_t) = ColumnType{DataType::REAL}; }
#line 4056 "bison_parser.cpp"
    break;

  case 80: /* column_type: SMALLINT  */
#line 729 "bison_parser.y"
           { (yyval.column_type_t) = ColumnType{DataType::SMALLINT}; }
#line 4062 "bison_parser.cpp"
    break;

  case 81: /* column_type: TEXT  */
#line 730 "bison_parser.y"
       { (yyval.column_type_t) = ColumnType{DataType::TEXT}; }
#line 4068 "bison_parser.cpp"
    break;

  case 82: /* column_type: TIME opt_time_precision  */
#line 731 "bison_parser.y"
                          { (yyval.column_type_t) = ColumnType{DataType::TIME, 0, (yyvsp[0].ival)}; }
#line 4074 "bison_parser.cpp"
    break;

  case 83: /* column_type: TIMESTAMP  */
#line 732 "bison_parser.y"
            { (yyval.column_type_t) = ColumnType{DataType::DATETIME}; }
#line 4080 "bison_parser.cpp"
    break;

  case 84: /* column_type: VARCHAR '(' INTVAL ')'  */
#line 733 "bison_parser.y"
                         { (yyval.column_type_t) = ColumnType{DataType::VARCHAR, (yyvsp[-1].ival)}; }
#line 4086 "bison_parser.cpp"
    break;

  case 85: /* opt_time_precision: '(' INTVAL ')'  */
#line 735 "bison_parser.y"
                                    { (yyval.ival) = (yyvsp[-1].ival); }
#line 4092 "bison_parser.cpp"
    break;

  case 86: /* opt_time_precision: %empty  */
#line 736 "bison_parser.y"
              { (yyval.ival) = 0; }
#line 4098 "bison_parser.cpp"
    break;

  case 87: /* opt_decimal_specification: '(' INTVAL ',' INTVAL ')'  */
#line 738 "bison_parser.y"
                                                      { (yyval.ival_pair) = new std::pair<int64_t, int64_t>{(yyvsp[-3].ival), (yyvsp[-1].ival)}; }
#line 4104 "bison_parser.cpp"
    break;

  case 88: /* opt_decimal_specification: '(' INTVAL ')'  */
#line 739 "bison_parser.y"
                 { (yyval.ival_pair) = new std::pair<int64_t, int64_t>{(yyvsp[-1].ival), 0}; }
#line 4110 "bison_parser.cpp"
    break;

  case 89: /* opt_decimal_specification: %empty  */
#line 740 "bison_parser.y"
              { (yyval.ival_pair) = new std::pair<int64_t, int64_t>{0, 0}; }
#line 4116 "bison_parser.cpp"
    break;

  case 90: /* opt_column_constraints: column_constraints  */
#line 742 "bison_parser.y"
                                            { (yyval.column_constraints_t) = (yyvsp[0].column_constraints_t); }
#line 4122 "bison_parser.cpp"
    break;

  case 91: /* opt_column_constraints: %empty  */
#line 743 "bison_parser.y"
              { (yyval.column_constraints_t) = new ColumnConstraints(); }
#line 4128 "bison_parser.cpp"
    break;

  case 92: /* column_constraints: column_constraint  */
#line 745 "bison_parser.y"
                                       {
  (yyval.column_constraints_t) = new ColumnConstraints();
  (yyval.column_constraints_t)->constraints->insert((yyvsp[0].column_constraint_t));
}
#line 4137 "bison_parser.cpp"
    break;

  case 93: /* column_constraints: column_constraints column_constraint  */
#line 749 "bison_parser.y"
                                       {
  (yyvsp[-1].column_constraints_t)->constraints->insert((yyvsp[0].column_constraint_t));
  (yyval.column_constraints_t) = (yyvsp[-1].column_constraints_t);
}
#line 4146 "bison_parser.cpp"
    break;

  case 94: /* column_constraints: references_spec  */
#line 753 "bison_parser.y"
                  {
  (yyval.column_constraints_t) = new ColumnConstraints();
  (yyval.column_constraints_t)->constraints->insert(ConstraintType::ForeignKey);
  (yyval.column_constraints_t)->references->emplace_back((yyvsp[0].references_spec_t));
}
#line 4156 "bison_parser.cpp"
    break;

  case 95: /* column_constraints: column_constraints references_spec  */
#line 758 "bison_parser.y"
                                     {
  // Multiple foreign keys for the same column could be possible, so we do not raise an error in that case.
  // Think of foreign keys referenced on multiple levels (returned item references sold item references items).
  (yyvsp[-1].column_constraints_t)->constraints->insert(ConstraintType::ForeignKey);
  (yyvsp[-1].column_constraints_t)->references->emplace_back((yyvsp[0].references_spec_t));
  (yyval.column_constraints_t) = (yyvsp[-1].column_constraints_t);
}
#line 4168 "bison_parser.cpp"
    break;

  case 96: /* column_constraint: PRIMARY KEY  */
#line 766 "bison_parser.y"
                                { (yyval.column_constraint_t) = ConstraintType::PrimaryKey; }
#line 4174 "bison_parser.cpp"
    break;

  case 97: /* column_constraint: UNIQUE  */
#line 767 "bison_parser.y"
         { (yyval.column_constraint_t) = ConstraintType::Unique; }
#line 4180 "bison_parser.cpp"
    break;

  case 98: /* column_constraint: NULL  */
#line 768 "bison_parser.y"
       { (yyval.column_constraint_t) = ConstraintType::Null; }
#line 4186 "bison_parser.cpp"
    break;

  case 99: /* column_constraint: NOT NULL  */
#line 769 "bison_parser.y"
           { (yyval.column_constraint_t) = ConstraintType::NotNull; }
#line 4192 "bison_parser.cpp"
    break;

  case 100: /* table_constraint: PRIMARY KEY '(' ident_commalist ')'  */
#line 771 "bison_parser.y"
                                                       { (yyval.table_constraint_t) = new TableConstraint(ConstraintType::PrimaryKey, (yyvsp[-1].str_vec)); }
#line 4198 "bison_parser.cpp"
    break;

  case 101: /* table_constraint: UNIQUE '(' ident_commalist ')'  */
#line 772 "bison_parser.y"
                                 { (yyval.table_constraint_t) = new TableConstraint(ConstraintType::Unique, (yyvsp[-1].str_vec)); }
#line 4204 "bison_parser.cpp"
    break;

  case 102: /* table_constraint: FOREIGN KEY '(' ident_commalist ')' references_spec  */
#line 773 "bison_parser.y"
                                                      { (yyval.table_constraint_t) = new ForeignKeyConstraint((yyvsp[-2].str_vec), (yyvsp[0].references_spec_t)); }
#line 4210 "bison_parser.cpp"
    break;

  case 103: /* references_spec: REFERENCES table_name opt_column_list  */
#line 775 "bison_parser.y"
                                                        { (yyval.references_spec_t) = new ReferencesSpecification((yyvsp[-1].table_name).schema, (yyvsp[-1].table_name).name, (yyvsp[0].str_vec)); }
#line 4216 "bison_parser.cpp"
    break;

  case 104: /* drop_statement: DROP TABLE opt_exists table_name  */
#line 783 "bison_parser.y"
                                                  {
  (yyval.drop_stmt) = new DropStatement(kDropTable);
  (yyval.drop_stmt)->ifExists = (yyvsp[-1].bval);
  (yyval.drop_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.drop_stmt)->name = (yyvsp[0].table_name).name;
}
#line 4227 "bison_parser.cpp"
    break;

  case 105: /* drop_statement: DROP VIEW opt_exists table_name  */
#line 789 "bison_parser.y"
                                  {
  (yyval.drop_stmt) = new DropStatement(kDropView);
  (yyval.drop_stmt)->ifExists = (yyvsp[-1].bval);
  (yyval.drop_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.drop_stmt)->name = (yyvsp[0].table_name).name;
}
#line 4238 "bison_parser.cpp"
    break;

  case 106: /* drop_statement: DEALLOCATE PREPARE IDENTIFIER  */
#line 795 "bison_parser.y"
                                {
  (yyval.drop_stmt) = new DropStatement(kDropPreparedStatement);
  (yyval.drop_stmt)->ifExists = false;
  (yyval.drop_stmt)->name = (yyvsp[0].sval);
}
#line 4248 "bison_parser.cpp"
    break;

  case 107: /* drop_statement: DROP INDEX opt_exists IDENTIFIER  */
#line 801 "bison_parser.y"
                                   {
  (yyval.drop_stmt) = new DropStatement(kDropIndex);
  (yyval.drop_stmt)->ifExists = (yyvsp[-1].bval);
  (yyval.drop_stmt)->indexName = (yyvsp[0].sval);
}
#line 4258 "bison_parser.cpp"
    break;

  case 108: /* opt_exists: IF EXISTS  */
#line 807 "bison_parser.y"
                       { (yyval.bval) = true; }
#line 4264 "bison_parser.cpp"
    break;

  case 109: /* opt_exists: %empty  */
#line 808 "bison_parser.y"
              { (yyval.bval) = false; }
#line 4270 "bison_parser.cpp"
    break;

  case 110: /* alter_statement: ALTER TABLE opt_exists table_name alter_action  */
#line 815 "bison_parser.y"
                                                                 {
  (yyval.alter_stmt) = new AlterStatement((yyvsp[-1].table_name).name, (yyvsp[0].alter_action_t));
  (yyval.alter_stmt)->ifTableExists = (yyvsp[-2].bval);
  (yyval.alter_stmt)->schema = (yyvsp[-1].table_name).schema;
}
#line 4280 "bison_parser.cpp"
    break;

  case 111: /* alter_action: drop_action  */
#line 821 "bison_parser.y"
                           { (yyval.alter_action_t) = (yyvsp[0].drop_action_t); }
#line 4286 "bison_parser.cpp"
    break;

  case 112: /* drop_action: DROP COLUMN opt_exists IDENTIFIER  */
#line 823 "bison_parser.y"
                                                {
  (yyval.drop_action_t) = new DropColumnAction((yyvsp[0].sval));
  (yyval.drop_action_t)->ifExists = (yyvsp[-1].bval);
}
#line 4295 "bison_parser.cpp"
    break;

  case 113: /* delete_statement: DELETE FROM table_name opt_where  */
#line 833 "bison_parser.y"
                                                    {
  (yyval.delete_stmt) = new DeleteStatement();
  (yyval.delete_stmt)->schema = (yyvsp[-1].table_name).schema;
  (yyval.delete_stmt)->tableName = (yyvsp[-1].table_name).name;
  (yyval.delete_stmt)->expr = (yyvsp[0].expr);
}
#line 4306 "bison_parser.cpp"
    break;

  case 114: /* truncate_statement: TRUNCATE table_name  */
#line 840 "bison_parser.y"
                                         {
  (yyval.delete_stmt) = new DeleteStatement();
  (yyval.delete_stmt)->schema = (yyvsp[0].table_name).schema;
  (yyval.delete_stmt)->tableName = (yyvsp[0].table_name).name;
}
#line 4316 "bison_parser.cpp"
    break;

  case 115: /* insert_statement: INSERT INTO table_name opt_column_list VALUES '(' extended_literal_list ')'  */
#line 851 "bison_parser.y"
                                                                                               {
  (yyval.insert_stmt) = new InsertStatement(kInsertValues);
  (yyval.insert_stmt)->schema = (yyvsp[-5].table_name).schema;
  (yyval.insert_stmt)->tableName = (yyvsp[-5].table_name).name;
  (yyval.insert_stmt)->columns = (yyvsp[-4].str_vec);
  (yyval.insert_stmt)->values = (yyvsp[-1].expr_vec);
}
#line 4328 "bison_parser.cpp"
    break;

  case 116: /* insert_statement: INSERT INTO table_name opt_column_list select_no_paren  */
#line 858 "bison_parser.y"
                                                         {
  (yyval.insert_stmt) = new InsertStatement(kInsertSelect);
  (yyval.insert_stmt)->schema = (yyvsp[-2].table_name).schema;
  (yyval.insert_stmt)->tableName = (yyvsp[-2].table_name).name;
  (yyval.insert_stmt)->columns = (yyvsp[-1].str_vec);
  (yyval.insert_stmt)->select = (yyvsp[0].select_stmt);
}
#line 4340 "bison_parser.cpp"
    break;

  case 117: /* opt_column_list: '(' ident_commalist ')'  */
#line 866 "bison_parser.y"
                                          { (yyval.str_vec) = (yyvsp[-1].str_vec); }
#line 4346 "bison_parser.cpp"
    break;

  case 118: /* opt_column_list: %empty  */
#line 867 "bison_parser.y"
              { (yyval.str_vec) = nullptr; }
#line 4352 "bison_parser.cpp"
    break;

  case 119: /* update_statement: UPDATE table_ref_name_no_alias SET update_clause_commalist opt_where  */
#line 874 "bison_parser.y"
                                                                                        {
  (yyval.update_stmt) = new UpdateStatement();
  (yyval.update_stmt)->table = (yyvsp[-3].table);
  (yyval.update_stmt)->updates = (yyvsp[-1].update_vec);
  (yyval.update_stmt)->where = (yyvsp[0].expr);
}
#line 4363 "bison_parser.cpp"
    break;

  case 120: /* update_clause_commalist: update_clause  */
#line 881 "bison_parser.y"
                                        {
  (yyval.update_vec) = new std::vector<UpdateClause*>();
  (yyval.update_vec)->push_back((yyvsp[0].update_t));
}
#line 4372 "bison_parser.cpp"
    break;

  case 121: /* update_clause_commalist: update_clause_commalist ',' update_clause  */
#line 885 "bison_parser.y"
                                            {
  (yyvsp[-2].update_vec)->push_back((yyvsp[0].update_t));
  (yyval.update_vec) = (yyvsp[-2].update_vec);
}
#line 4381 "bison_parser.cpp"
    break;

  case 122: /* update_clause: IDENTIFIER '=' expr  */
#line 890 "bison_parser.y"
                                    {
  (yyval.update_t) = new UpdateClause();
  (yyval.update_t)->column = (yyvsp[-2].sval);
  (yyval.update_t)->value = (yyvsp[0].expr);
}
#line 4391 "bison_parser.cpp"
    break;

  case 123: /* select_statement: opt_with_clause select_with_paren  */
#line 900 "bison_parser.y"
                                                     {
  (yyval.select_stmt) = (yyvsp[0].select_stmt);
  (yyval.select_stmt)->withDescriptions = (yyvsp[-1].with_description_vec);
}
#line 4400 "bison_parser.cpp"
    break;

  case 124: /* select_statement: opt_with_clause select_no_paren  */
#line 904 "bison_parser.y"
                                  {
  (yyval.select_stmt) = (yyvsp[0].select_stmt);
  (yyval.select_stmt)->withDescriptions = (yyvsp[-1].with_description_vec);
}
#line 4409 "bison_parser.cpp"
    break;

  case 125: /* select_statement: opt_with_clause select_with_paren set_operator select_within_set_operation opt_order opt_limit  */
#line 908 "bison_parser.y"
                                                                                                 {
  (yyval.select_stmt) = (yyvsp[-4].select_stmt);
  if ((yyval.select_stmt)->setOperations == nullptr) {
    (yyval.select_stmt)->setOperations = new std::vector<SetOperation*>();
  }
  (yyval.select_stmt)->setOperations->push_back((yyvsp[-3].set_operator_t));
  (yyval.select_stmt)->setOperations->back()->nestedSelectStatement = (yyvsp[-2].select_stmt);
  (yyval.select_stmt)->setOperations->back()->resultOrder = (yyvsp[-1].order_vec);
  (yyval.select_stmt)->setOperations->back()->resultLimit = (yyvsp[0].limit);
  (yyval.select_stmt)->withDescriptions = (yyvsp[-5].with_description_vec);
}
#line 4425 "bison_parser.cpp"
    break;

  case 128: /* select_within_set_operation_no_parentheses: select_clause  */
#line 922 "bison_parser.y"
                                                           { (yyval.select_stmt) = (yyvsp[0].select_stmt); }
#line 4431 "bison_parser.cpp"
    break;

  case 129: /* select_within_set_operation_no_parentheses: select_clause set_operator select_within_set_operation  */
#line 923 "bison_parser.y"
                                                         {
  (yyval.select_stmt) = (yyvsp[-2].select_stmt);
  if ((yyval.select_stmt)->setOperations == nullptr) {
    (yyval.select_stmt)->setOperations = new std::vector<SetOperation*>();
  }
  (yyval.select_stmt)->setOperations->push_back((yyvsp[-1].set_operator_t));
  (yyval.select_stmt)->setOperations->back()->nestedSelectStatement = (yyvsp[0].select_stmt);
}
#line 4444 "bison_parser.cpp"
    break;

  case 130: /* select_with_paren: '(' select_no_paren ')'  */
#line 932 "bison_parser.y"
                                            { (yyval.select_stmt) = (yyvsp[-1].select_stmt); }
#line 4450 "bison_parser.cpp"
    break;

  case 131: /* select_with_paren: '(' select_with_paren ')'  */
#line 933 "bison_parser.y"
                            { (yyval.select_stmt) = (yyvsp[-1].select_stmt); }
#line 4456 "bison_parser.cpp"
    break;

  case 132: /* select_no_paren: select_clause opt_order opt_limit opt_locking_clause  */
#line 935 "bison_parser.y"
                                                                       {
  (yyval.select_stmt) = (yyvsp[-3].select_stmt);
  (yyval.select_stmt)->order = (yyvsp[-2].order_vec);

  // Limit could have been set by TOP.
  if ((yyvsp[-1].limit)) {
    delete (yyval.select_stmt)->limit;
    (yyval.select_stmt)->limit = (yyvsp[-1].limit);
  }

  if ((yyvsp[0].locking_clause_vec)) {
    (yyval.select_stmt)->lockings = (yyvsp[0].locking_clause_vec);
  }
}
#line 4475 "bison_parser.cpp"
    break;

  case 133: /* select_no_paren: select_clause set_operator select_within_set_operation opt_order opt_limit opt_locking_clause  */
#line 949 "bison_parser.y"
                                                                                                {
  (yyval.select_stmt) = (yyvsp[-5].select_stmt);
  if ((yyval.select_stmt)->setOperations == nullptr) {
    (yyval.select_stmt)->setOperations = new std::vector<SetOperation*>();
  }
  (yyval.select_stmt)->setOperations->push_back((yyvsp[-4].set_operator_t));
  (yyval.select_stmt)->setOperations->back()->nestedSelectStatement = (yyvsp[-3].select_stmt);
  (yyval.select_stmt)->setOperations->back()->resultOrder = (yyvsp[-2].order_vec);
  (yyval.select_stmt)->setOperations->back()->resultLimit = (yyvsp[-1].limit);
  (yyval.select_stmt)->lockings = (yyvsp[0].locking_clause_vec);
}
#line 4491 "bison_parser.cpp"
    break;

  case 134: /* set_operator: set_type opt_all  */
#line 961 "bison_parser.y"
                                {
  (yyval.set_operator_t) = (yyvsp[-1].set_operator_t);
  (yyval.set_operator_t)->isAll = (yyvsp[0].bval);
}
#line 4500 "bison_parser.cpp"
    break;

  case 135: /* set_type: UNION  */
#line 966 "bison_parser.y"
                 {
  (yyval.set_operator_t) = new SetOperation();
  (yyval.set_operator_t)->setType = SetType::kSetUnion;
}
#line 4509 "bison_parser.cpp"
    break;

  case 136: /* set_type: INTERSECT  */
#line 970 "bison_parser.y"
            {
  (yyval.set_operator_t) = new SetOperation();
  (yyval.set_operator_t)->setType = SetType::kSetIntersect;
}
#line 4518 "bison_parser.cpp"
    break;

  case 137: /* set_type: EXCEPT  */
#line 974 "bison_parser.y"
         {
  (yyval.set_operator_t) = new SetOperation();
  (yyval.set_operator_t)->setType = SetType::kSetExcept;
}
#line 4527 "bison_parser.cpp"
    break;

  case 138: /* opt_all: ALL  */
#line 979 "bison_parser.y"
              { (yyval.bval) = true; }
#line 4533 "bison_parser.cpp"
    break;

  case 139: /* opt_all: %empty  */
#line 980 "bison_parser.y"
              { (yyval.bval) = false; }
#line 4539 "bison_parser.cpp"
    break;

  case 140: /* select_clause: SELECT opt_top opt_distinct select_list opt_from_clause opt_where opt_group  */
#line 982 "bison_parser.y"
                                                                                            {
  (yyval.select_stmt) = new SelectStatement();
  (yyval.select_stmt)->limit = (yyvsp[-5].limit);
  (yyval.select_stmt)->selectDistinct = (yyvsp[-4].bval);
  (yyval.select_stmt)->selectList = (yyvsp[-3].expr_vec);
  (yyval.select_stmt)->fromTable = (yyvsp[-2].table);
  (yyval.select_stmt)->whereClause = (yyvsp[-1].expr);
  (yyval.select_stmt)->groupBy = (yyvsp[0].group_t);
}
#line 4553 "bison_parser.cpp"
    break;

  case 141: /* opt_distinct: DISTINCT  */
#line 992 "bison_parser.y"
                        { (yyval.bval) = true; }
#line 4559 "bison_parser.cpp"
    break;

  case 142: /* opt_distinct: %empty  */
#line 993 "bison_parser.y"
              { (yyval.bval) = false; }
#line 4565 "bison_parser.cpp"
    break;

  case 144: /* opt_from_clause: from_clause  */
#line 997 "bison_parser.y"
                              { (yyval.table) = (yyvsp[0].table); }
#line 4571 "bison_parser.cpp"
    break;

  case 145: /* opt_from_clause: %empty  */
#line 998 "bison_parser.y"
              { (yyval.table) = nullptr; }
#line 4577 "bison_parser.cpp"
    break;

  case 146: /* from_clause: FROM table_ref  */
#line 1000 "bison_parser.y"
                             { (yyval.table) = (yyvsp[0].table); }
#line 4583 "bison_parser.cpp"
    break;

  case 147: /* opt_where: WHERE expr  */
#line 1002 "bison_parser.y"
                       { (yyval.expr) = (yyvsp[0].expr); }
#line 4589 "bison_parser.cpp"
    break;

  case 148: /* opt_where: %empty  */
#line 1003 "bison_parser.y"
              { (yyval.expr) = nullptr; }
#line 4595 "bison_parser.cpp"
    break;

  case 149: /* opt_group: GROUP BY expr_list opt_having  */
#line 1005 "bison_parser.y"
                                          {
  (yyval.group_t) = new GroupByDescription();
  (yyval.group_t)->columns = (yyvsp[-1].expr_vec);
  (yyval.group_t)->having = (yyvsp[0].expr);
}
#line 4605 "bison_parser.cpp"
    break;

  case 150: /* opt_group: %empty  */
#line 1010 "bison_parser.y"
              { (yyval.group_t) = nullptr; }
#line 4611 "bison_parser.cpp"
    break;

  case 151: /* opt_having: HAVING expr  */
#line 1012 "bison_parser.y"
                         { (yyval.expr) = (yyvsp[0].expr); }
#line 4617 "bison_parser.cpp"
    break;

  case 152: /* opt_having: %empty  */
#line 1013 "bison_parser.y"
              { (yyval.expr) = nullptr; }
#line 4623 "bison_parser.cpp"
    break;

  case 153: /* opt_order: ORDER BY order_list  */
#line 1015 "bison_parser.y"
                                { (yyval.order_vec) = (yyvsp[0].order_vec); }
#line 4629 "bison_parser.cpp"
    break;

  case 154: /* opt_order: %empty  */
#line 1016 "bison_parser.y"
              { (yyval.order_vec) = nullptr; }
#line 4635 "bison_parser.cpp"
    break;

  case 155: /* order_list: order_desc  */
#line 1018 "bison_parser.y"
                        {
  (yyval.order_vec) = new std::vector<OrderDescription*>();
  (yyval.order_vec)->push_back((yyvsp[0].order));
}
#line 4644 "bison_parser.cpp"
    break;

  case 156: /* order_list: order_list ',' order_desc  */
#line 1022 "bison_parser.y"
                            {
  (yyvsp[-2].order_vec)->push_back((yyvsp[0].order));
  (yyval.order_vec) = (yyvsp[-2].order_vec);
}
#line 4653 "bison_parser.cpp"
    break;

  case 157: /* order_desc: expr opt_order_type opt_null_ordering  */
#line 1027 "bison_parser.y"
                                                   { (yyval.order) = new OrderDescription((yyvsp[-1].order_type), (yyvsp[-2].expr), (yyvsp[0].null_ordering_t)); }
#line 4659 "bison_parser.cpp"
    break;

  case 158: /* opt_order_type: ASC  */
#line 1029 "bison_parser.y"
                     { (yyval.order_type) = kOrderAsc; }
#line 4665 "bison_parser.cpp"
    break;

  case 159: /* opt_order_type: DESC  */
#line 1030 "bison_parser.y"
       { (yyval.order_type) = kOrderDesc; }
#line 4671 "bison_parser.cpp"
    break;

  case 160: /* opt_order_type: %empty  */
#line 1031 "bison_parser.y"
              { (yyval.order_type) = kOrderAsc; }
#line 4677 "bison_parser.cpp"
    break;

  case 161: /* opt_null_ordering: %empty  */
#line 1033 "bison_parser.y"
                                { (yyval.null_ordering_t) = NullOrdering::Undefined; }
#line 4683 "bison_parser.cpp"
    break;

  case 162: /* opt_null_ordering: IDENTIFIER IDENTIFIER  */
#line 1034 "bison_parser.y"
                        {
  auto null_ordering = NullOrdering::Undefined;
  if (strcasecmp((yyvsp[-1].sval), "nulls") == 0) {
    if (strcasecmp((yyvsp[0].sval), "first") == 0) {
      null_ordering = NullOrdering::First;
    } else if (strcasecmp((yyvsp[0].sval), "last") == 0) {
      null_ordering = NullOrdering::Last;
    }
  }
  free((yyvsp[-1].sval));
  free((yyvsp[0].sval));

  if (null_ordering == NullOrdering::Undefined) {
    yyerror(&yyloc, result, scanner, "Expected NULLS FIRST or NULLS LAST ordering.");
    YYERROR;
  }

  (yyval.null_ordering_t) = null_ordering;
}
#line 4707 "bison_parser.cpp"
    break;

  case 163: /* opt_top: TOP int_literal  */
#line 1056 "bison_parser.y"
                          { (yyval.limit) = new LimitDescription((yyvsp[0].expr), nullptr); }
#line 4713 "bison_parser.cpp"
    break;

  case 164: /* opt_top: %empty  */
#line 1057 "bison_parser.y"
              { (yyval.limit) = nullptr; }
#line 4719 "bison_parser.cpp"
    break;

  case 165: /* opt_limit: LIMIT expr  */
#line 1059 "bison_parser.y"
                       { (yyval.limit) = new LimitDescription((yyvsp[0].expr), nullptr); }
#line 4725 "bison_parser.cpp"
    break;

  case 166: /* opt_limit: OFFSET expr  */
#line 1060 "bison_parser.y"
              { (yyval.limit) = new LimitDescription(nullptr, (yyvsp[0].expr)); }
#line 4731 "bison_parser.cpp"
    break;

  case 167: /* opt_limit: LIMIT expr OFFSET expr  */
#line 1061 "bison_parser.y"
                         { (yyval.limit) = new LimitDescription((yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 4737 "bison_parser.cpp"
    break;

  case 168: /* opt_limit: LIMIT ALL  */
#line 1062 "bison_parser.y"
            { (yyval.limit) = new LimitDescription(nullptr, nullptr); }
#line 4743 "bison_parser.cpp"
    break;

  case 169: /* opt_limit: LIMIT ALL OFFSET expr  */
#line 1063 "bison_parser.y"
                        { (yyval.limit) = new LimitDescription(nullptr, (yyvsp[0].expr)); }
#line 4749 "bison_parser.cpp"
    break;

  case 170: /* opt_limit: %empty  */
#line 1064 "bison_parser.y"
              { (yyval.limit) = nullptr; }
#line 4755 "bison_parser.cpp"
    break;

  case 171: /* expr_list: expr_alias  */
#line 1069 "bison_parser.y"
                       {
  (yyval.expr_vec) = new std::vector<Expr*>();
  (yyval.expr_vec)->push_back((yyvsp[0].expr));
}
#line 4764 "bison_parser.cpp"
    break;

  case 172: /* expr_list: expr_list ',' expr_alias  */
#line 1073 "bison_parser.y"
                           {
  (yyvsp[-2].expr_vec)->push_back((yyvsp[0].expr));
  (yyval.expr_vec) = (yyvsp[-2].expr_vec);
}
#line 4773 "bison_parser.cpp"
    break;

  case 173: /* opt_extended_literal_list: extended_literal_list  */
#line 1079 "bison_parser.y"
                                                  { (yyval.expr_vec) = (yyvsp[0].expr_vec); }
#line 4779 "bison_parser.cpp"
    break;

  case 174: /* opt_extended_literal_list: %empty  */
#line 1080 "bison_parser.y"
              { (yyval.expr_vec) = nullptr; }
#line 4785 "bison_parser.cpp"
    break;

  case 175: /* extended_literal_list: casted_extended_literal  */
#line 1082 "bison_parser.y"
                                                {
  (yyval.expr_vec) = new std::vector<Expr*>();
  (yyval.expr_vec)->push_back((yyvsp[0].expr));
}
#line 4794 "bison_parser.cpp"
    break;

  case 176: /* extended_literal_list: extended_literal_list ',' casted_extended_literal  */
#line 1086 "bison_parser.y"
                                                    {
  (yyvsp[-2].expr_vec)->push_back((yyvsp[0].expr));
  (yyval.expr_vec) = (yyvsp[-2].expr_vec);
}
#line 4803 "bison_parser.cpp"
    break;

  case 178: /* casted_extended_literal: CAST '(' extended_literal AS column_type ')'  */
#line 1091 "bison_parser.y"
                                                                                          {
  (yyval.expr) = Expr::makeCast((yyvsp[-3].expr), (yyvsp[-1].column_type_t));
}
#line 4811 "bison_parser.cpp"
    break;

  case 179: /* extended_literal: literal  */
#line 1095 "bison_parser.y"
                           {
  if ((yyvsp[0].expr)->type == ExprType::kExprParameter) {
    delete (yyvsp[0].expr);
    yyerror(&yyloc, result, scanner, "Parameter ? is not a valid literal.");
    YYERROR;
  }
  (yyval.expr) = (yyvsp[0].expr);
}
#line 4824 "bison_parser.cpp"
    break;

  case 180: /* extended_literal: '-' num_literal  */
#line 1103 "bison_parser.y"
                  { (yyval.expr) = Expr::makeOpUnary(kOpUnaryMinus, (yyvsp[0].expr)); }
#line 4830 "bison_parser.cpp"
    break;

  case 181: /* extended_literal: '-' interval_literal  */
#line 1104 "bison_parser.y"
                       { (yyval.expr) = Expr::makeOpUnary(kOpUnaryMinus, (yyvsp[0].expr)); }
#line 4836 "bison_parser.cpp"
    break;

  case 182: /* expr_alias: expr opt_alias  */
#line 1106 "bison_parser.y"
                            {
  (yyval.expr) = (yyvsp[-1].expr);
  if ((yyvsp[0].alias_t)) {
    (yyval.expr)->alias = (yyvsp[0].alias_t)->name;
    (yyvsp[0].alias_t)->name = nullptr;
    delete (yyvsp[0].alias_t);
  }
}
#line 4849 "bison_parser.cpp"
    break;

  case 188: /* operand: '(' expr ')'  */
#line 1117 "bison_parser.y"
                       { (yyval.expr) = (yyvsp[-1].expr); }
#line 4855 "bison_parser.cpp"
    break;

  case 198: /* operand: '(' select_no_paren ')'  */
#line 1119 "bison_parser.y"
                                         {
  (yyval.expr) = Expr::makeSelect((yyvsp[-1].select_stmt));
}
#line 4863 "bison_parser.cpp"
    break;

  case 201: /* unary_expr: '-' operand  */
#line 1125 "bison_parser.y"
                         { (yyval.expr) = Expr::makeOpUnary(kOpUnaryMinus, (yyvsp[0].expr)); }
#line 4869 "bison_parser.cpp"
    break;

  case 202: /* unary_expr: NOT operand  */
#line 1126 "bison_parser.y"
              { (yyval.expr) = Expr::makeOpUnary(kOpNot, (yyvsp[0].expr)); }
#line 4875 "bison_parser.cpp"
    break;

  case 203: /* unary_expr: operand ISNULL  */
#line 1127 "bison_parser.y"
                 { (yyval.expr) = Expr::makeOpUnary(kOpIsNull, (yyvsp[-1].expr)); }
#line 4881 "bison_parser.cpp"
    break;

  case 204: /* unary_expr: operand IS NULL  */
#line 1128 "bison_parser.y"
                  { (yyval.expr) = Expr::makeOpUnary(kOpIsNull, (yyvsp[-2].expr)); }
#line 4887 "bison_parser.cpp"
    break;

  case 205: /* unary_expr: operand IS NOT NULL  */
#line 1129 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpUnary(kOpNot, Expr::makeOpUnary(kOpIsNull, (yyvsp[-3].expr))); }
#line 4893 "bison_parser.cpp"
    break;

  case 207: /* binary_expr: operand '-' operand  */
#line 1131 "bison_parser.y"
                                              { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpMinus, (yyvsp[0].expr)); }
#line 4899 "bison_parser.cpp"
    break;

  case 208: /* binary_expr: operand '+' operand  */
#line 1132 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpPlus, (yyvsp[0].expr)); }
#line 4905 "bison_parser.cpp"
    break;

  case 209: /* binary_expr: operand '/' operand  */
#line 1133 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpSlash, (yyvsp[0].expr)); }
#line 4911 "bison_parser.cpp"
    break;

  case 210: /* binary_expr: operand '*' operand  */
#line 1134 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpAsterisk, (yyvsp[0].expr)); }
#line 4917 "bison_parser.cpp"
    break;

  case 211: /* binary_expr: operand '%' operand  */
#line 1135 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpPercentage, (yyvsp[0].expr)); }
#line 4923 "bison_parser.cpp"
    break;

  case 212: /* binary_expr: operand '^' operand  */
#line 1136 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpCaret, (yyvsp[0].expr)); }
#line 4929 "bison_parser.cpp"
    break;

  case 213: /* binary_expr: operand LIKE operand  */
#line 1137 "bison_parser.y"
                       { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpLike, (yyvsp[0].expr)); }
#line 4935 "bison_parser.cpp"
    break;

  case 214: /* binary_expr: operand NOT LIKE operand  */
#line 1138 "bison_parser.y"
                           { (yyval.expr) = Expr::makeOpBinary((yyvsp[-3].expr), kOpNotLike, (yyvsp[0].expr)); }
#line 4941 "bison_parser.cpp"
    break;

  case 215: /* binary_expr: operand ILIKE operand  */
#line 1139 "bison_parser.y"
                        { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpILike, (yyvsp[0].expr)); }
#line 4947 "bison_parser.cpp"
    break;

  case 216: /* binary_expr: operand CONCAT operand  */
#line 1140 "bison_parser.y"
                         { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpConcat, (yyvsp[0].expr)); }
#line 4953 "bison_parser.cpp"
    break;

  case 217: /* logic_expr: expr AND expr  */
#line 1142 "bison_parser.y"
                           { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpAnd, (yyvsp[0].expr)); }
#line 4959 "bison_parser.cpp"
    break;

  case 218: /* logic_expr: expr OR expr  */
#line 1143 "bison_parser.y"
               { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpOr, (yyvsp[0].expr)); }
#line 4965 "bison_parser.cpp"
    break;

  case 219: /* in_expr: operand IN '(' expr_list ')'  */
#line 1145 "bison_parser.y"
                                       { (yyval.expr) = Expr::makeInOperator((yyvsp[-4].expr), (yyvsp[-1].expr_vec)); }
#line 4971 "bison_parser.cpp"
    break;

  case 220: /* in_expr: operand NOT IN '(' expr_list ')'  */
#line 1146 "bison_parser.y"
                                   { (yyval.expr) = Expr::makeOpUnary(kOpNot, Expr::makeInOperator((yyvsp[-5].expr), (yyvsp[-1].expr_vec))); }
#line 4977 "bison_parser.cpp"
    break;

  case 221: /* in_expr: operand IN '(' select_no_paren ')'  */
#line 1147 "bison_parser.y"
                                     { (yyval.expr) = Expr::makeInOperator((yyvsp[-4].expr), (yyvsp[-1].select_stmt)); }
#line 4983 "bison_parser.cpp"
    break;

  case 222: /* in_expr: operand NOT IN '(' select_no_paren ')'  */
#line 1148 "bison_parser.y"
                                         { (yyval.expr) = Expr::makeOpUnary(kOpNot, Expr::makeInOperator((yyvsp[-5].expr), (yyvsp[-1].select_stmt))); }
#line 4989 "bison_parser.cpp"
    break;

  case 223: /* case_expr: CASE expr case_list END  */
#line 1152 "bison_parser.y"
                                    { (yyval.expr) = Expr::makeCase((yyvsp[-2].expr), (yyvsp[-1].expr), nullptr); }
#line 4995 "bison_parser.cpp"
    break;

  case 224: /* case_expr: CASE expr case_list ELSE expr END  */
#line 1153 "bison_parser.y"
                                    { (yyval.expr) = Expr::makeCase((yyvsp[-4].expr), (yyvsp[-3].expr), (yyvsp[-1].expr)); }
#line 5001 "bison_parser.cpp"
    break;

  case 225: /* case_expr: CASE case_list END  */
#line 1154 "bison_parser.y"
                     { (yyval.expr) = Expr::makeCase(nullptr, (yyvsp[-1].expr), nullptr); }
#line 5007 "bison_parser.cpp"
    break;

  case 226: /* case_expr: CASE case_list ELSE expr END  */
#line 1155 "bison_parser.y"
                               { (yyval.expr) = Expr::makeCase(nullptr, (yyvsp[-3].expr), (yyvsp[-1].expr)); }
#line 5013 "bison_parser.cpp"
    break;

  case 227: /* case_list: WHEN expr THEN expr  */
#line 1157 "bison_parser.y"
                                { (yyval.expr) = Expr::makeCaseList(Expr::makeCaseListElement((yyvsp[-2].expr), (yyvsp[0].expr))); }
#line 5019 "bison_parser.cpp"
    break;

  case 228: /* case_list: case_list WHEN expr THEN expr  */
#line 1158 "bison_parser.y"
                                { (yyval.expr) = Expr::caseListAppend((yyvsp[-4].expr), Expr::makeCaseListElement((yyvsp[-2].expr), (yyvsp[0].expr))); }
#line 5025 "bison_parser.cpp"
    break;

  case 229: /* exists_expr: EXISTS '(' select_no_paren ')'  */
#line 1160 "bison_parser.y"
                                             { (yyval.expr) = Expr::makeExists((yyvsp[-1].select_stmt)); }
#line 5031 "bison_parser.cpp"
    break;

  case 230: /* exists_expr: NOT EXISTS '(' select_no_paren ')'  */
#line 1161 "bison_parser.y"
                                     { (yyval.expr) = Expr::makeOpUnary(kOpNot, Expr::makeExists((yyvsp[-1].select_stmt))); }
#line 5037 "bison_parser.cpp"
    break;

  case 231: /* comp_expr: operand '=' operand  */
#line 1163 "bison_parser.y"
                                { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpEquals, (yyvsp[0].expr)); }
#line 5043 "bison_parser.cpp"
    break;

  case 232: /* comp_expr: operand EQUALS operand  */
#line 1164 "bison_parser.y"
                         { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpEquals, (yyvsp[0].expr)); }
#line 5049 "bison_parser.cpp"
    break;

  case 233: /* comp_expr: operand NOTEQUALS operand  */
#line 1165 "bison_parser.y"
                            { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpNotEquals, (yyvsp[0].expr)); }
#line 5055 "bison_parser.cpp"
    break;

  case 234: /* comp_expr: operand '<' operand  */
#line 1166 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpLess, (yyvsp[0].expr)); }
#line 5061 "bison_parser.cpp"
    break;

  case 235: /* comp_expr: operand '>' operand  */
#line 1167 "bison_parser.y"
                      { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpGreater, (yyvsp[0].expr)); }
#line 5067 "bison_parser.cpp"
    break;

  case 236: /* comp_expr: operand LESSEQ operand  */
#line 1168 "bison_parser.y"
                         { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpLessEq, (yyvsp[0].expr)); }
#line 5073 "bison_parser.cpp"
    break;

  case 237: /* comp_expr: operand GREATEREQ operand  */
#line 1169 "bison_parser.y"
                            { (yyval.expr) = Expr::makeOpBinary((yyvsp[-2].expr), kOpGreaterEq, (yyvsp[0].expr)); }
#line 5079 "bison_parser.cpp"
    break;

  case 238: /* function_expr: IDENTIFIER '(' ')' opt_window  */
#line 1173 "bison_parser.y"
                                              { (yyval.expr) = Expr::makeFunctionRef((yyvsp[-3].sval), new std::vector<Expr*>(), false, (yyvsp[0].window_description)); }
#line 5085 "bison_parser.cpp"
    break;

  case 239: /* function_expr: IDENTIFIER '(' opt_distinct expr_list ')' opt_window  */
#line 1174 "bison_parser.y"
                                                       { (yyval.expr) = Expr::makeFunctionRef((yyvsp[-5].sval), (yyvsp[-2].expr_vec), (yyvsp[-3].bval), (yyvsp[0].window_description)); }
#line 5091 "bison_parser.cpp"
    break;

  case 240: /* function_expr: IDENTIFIER '.' IDENTIFIER '(' ')' opt_window  */
#line 1175 "bison_parser.y"
                                               { (yyval.expr) = Expr::makeFunctionRef((yyvsp[-3].sval), (yyvsp[-5].sval), new std::vector<Expr*>(), false, (yyvsp[0].window_description)); }
#line 5097 "bison_parser.cpp"
    break;

  case 241: /* function_expr: IDENTIFIER '.' IDENTIFIER '(' opt_distinct expr_list ')' opt_window  */
#line 1176 "bison_parser.y"
                                                                      { (yyval.expr) = Expr::makeFunctionRef((yyvsp[-5].sval), (yyvsp[-7].sval), (yyvsp[-2].expr_vec), (yyvsp[-3].bval), (yyvsp[0].window_description)); }
#line 5103 "bison_parser.cpp"
    break;

  case 242: /* opt_window: OVER '(' opt_partition opt_order opt_frame_clause ')'  */
#line 1180 "bison_parser.y"
                                                                   { (yyval.window_description) = new WindowDescription((yyvsp[-3].expr_vec), (yyvsp[-2].order_vec), (yyvsp[-1].frame_description)); }
#line 5109 "bison_parser.cpp"
    break;

  case 243: /* opt_window: %empty  */
#line 1181 "bison_parser.y"
              { (yyval.window_description) = nullptr; }
#line 5115 "bison_parser.cpp"
    break;

  case 244: /* opt_partition: PARTITION BY expr_list  */
#line 1183 "bison_parser.y"
                                       { (yyval.expr_vec) = (yyvsp[0].expr_vec); }
#line 5121 "bison_parser.cpp"
    break;

  case 245: /* opt_partition: %empty  */
#line 1184 "bison_parser.y"
              { (yyval.expr_vec) = nullptr; }
#line 5127 "bison_parser.cpp"
    break;

  case 246: /* opt_frame_clause: frame_type frame_bound  */
#line 1189 "bison_parser.y"
                                          { (yyval.frame_description) = new FrameDescription{(yyvsp[-1].frame_type), (yyvsp[0].frame_bound), new FrameBound{0, kCurrentRow, false}}; }
#line 5133 "bison_parser.cpp"
    break;

  case 247: /* opt_frame_clause: frame_type BETWEEN frame_bound AND frame_bound  */
#line 1190 "bison_parser.y"
                                                 { (yyval.frame_description) = new FrameDescription{(yyvsp[-4].frame_type), (yyvsp[-2].frame_bound), (yyvsp[0].frame_bound)}; }
#line 5139 "bison_parser.cpp"
    break;

  case 248: /* opt_frame_clause: %empty  */
#line 1191 "bison_parser.y"
              {
  (yyval.frame_description) = new FrameDescription{kRange, new FrameBound{0, kPreceding, true}, new FrameBound{0, kCurrentRow, false}};
}
#line 5147 "bison_parser.cpp"
    break;

  case 249: /* frame_type: RANGE  */
#line 1195 "bison_parser.y"
                   { (yyval.frame_type) = kRange; }
#line 5153 "bison_parser.cpp"
    break;

  case 250: /* frame_type: ROWS  */
#line 1196 "bison_parser.y"
       { (yyval.frame_type) = kRows; }
#line 5159 "bison_parser.cpp"
    break;

  case 251: /* frame_type: GROUPS  */
#line 1197 "bison_parser.y"
         { (yyval.frame_type) = kGroups; }
#line 5165 "bison_parser.cpp"
    break;

  case 252: /* frame_bound: UNBOUNDED PRECEDING  */
#line 1199 "bison_parser.y"
                                  { (yyval.frame_bound) = new FrameBound{0, kPreceding, true}; }
#line 5171 "bison_parser.cpp"
    break;

  case 253: /* frame_bound: INTVAL PRECEDING  */
#line 1200 "bison_parser.y"
                   { (yyval.frame_bound) = new FrameBound{(yyvsp[-1].ival), kPreceding, false}; }
#line 5177 "bison_parser.cpp"
    break;

  case 254: /* frame_bound: UNBOUNDED FOLLOWING  */
#line 1201 "bison_parser.y"
                      { (yyval.frame_bound) = new FrameBound{0, kFollowing, true}; }
#line 5183 "bison_parser.cpp"
    break;

  case 255: /* frame_bound: INTVAL FOLLOWING  */
#line 1202 "bison_parser.y"
                   { (yyval.frame_bound) = new FrameBound{(yyvsp[-1].ival), kFollowing, false}; }
#line 5189 "bison_parser.cpp"
    break;

  case 256: /* frame_bound: CURRENT_ROW  */
#line 1203 "bison_parser.y"
              { (yyval.frame_bound) = new FrameBound{0, kCurrentRow, false}; }
#line 5195 "bison_parser.cpp"
    break;

  case 257: /* extract_expr: EXTRACT '(' datetime_field FROM expr ')'  */
#line 1205 "bison_parser.y"
                                                        { (yyval.expr) = Expr::makeExtract((yyvsp[-3].datetime_field), (yyvsp[-1].expr)); }
#line 5201 "bison_parser.cpp"
    break;

  case 258: /* cast_expr: CAST '(' expr AS column_type ')'  */
#line 1207 "bison_parser.y"
                                             { (yyval.expr) = Expr::makeCast((yyvsp[-3].expr), (yyvsp[-1].column_type_t)); }
#line 5207 "bison_parser.cpp"
    break;

  case 259: /* datetime_field: SECOND  */
#line 1209 "bison_parser.y"
                        { (yyval.datetime_field) = kDatetimeSecond; }
#line 5213 "bison_parser.cpp"
    break;

  case 260: /* datetime_field: MINUTE  */
#line 1210 "bison_parser.y"
         { (yyval.datetime_field) = kDatetimeMinute; }
#line 5219 "bison_parser.cpp"
    break;

  case 261: /* datetime_field: HOUR  */
#line 1211 "bison_parser.y"
       { (yyval.datetime_field) = kDatetimeHour; }
#line 5225 "bison_parser.cpp"
    break;

  case 262: /* datetime_field: DAY  */
#line 1212 "bison_parser.y"
      { (yyval.datetime_field) = kDatetimeDay; }
#line 5231 "bison_parser.cpp"
    break;

  case 263: /* datetime_field: MONTH  */
#line 1213 "bison_parser.y"
        { (yyval.datetime_field) = kDatetimeMonth; }
#line 5237 "bison_parser.cpp"
    break;

  case 264: /* datetime_field: YEAR  */
#line 1214 "bison_parser.y"
       { (yyval.datetime_field) = kDatetimeYear; }
#line 5243 "bison_parser.cpp"
    break;

  case 265: /* datetime_field_plural: SECONDS  */
#line 1216 "bison_parser.y"
                                { (yyval.datetime_field) = kDatetimeSecond; }
#line 5249 "bison_parser.cpp"
    break;

  case 266: /* datetime_field_plural: MINUTES  */
#line 1217 "bison_parser.y"
          { (yyval.datetime_field) = kDatetimeMinute; }
#line 5255 "bison_parser.cpp"
    break;

  case 267: /* datetime_field_plural: HOURS  */
#line 1218 "bison_parser.y"
        { (yyval.datetime_field) = kDatetimeHour; }
#line 5261 "bison_parser.cpp"
    break;

  case 268: /* datetime_field_plural: DAYS  */
#line 1219 "bison_parser.y"
       { (yyval.datetime_field) = kDatetimeDay; }
#line 5267 "bison_parser.cpp"
    break;

  case 269: /* datetime_field_plural: MONTHS  */
#line 1220 "bison_parser.y"
         { (yyval.datetime_field) = kDatetimeMonth; }
#line 5273 "bison_parser.cpp"
    break;

  case 270: /* datetime_field_plural: YEARS  */
#line 1221 "bison_parser.y"
        { (yyval.datetime_field) = kDatetimeYear; }
#line 5279 "bison_parser.cpp"
    break;

  case 273: /* array_expr: ARRAY '[' expr_list ']'  */
#line 1225 "bison_parser.y"
                                     { (yyval.expr) = Expr::makeArray((yyvsp[-1].expr_vec)); }
#line 5285 "bison_parser.cpp"
    break;

  case 274: /* array_index: operand '[' int_literal ']'  */
#line 1227 "bison_parser.y"
                                          { (yyval.expr) = Expr::makeArrayIndex((yyvsp[-3].expr), (yyvsp[-1].expr)->ival); }
#line 5291 "bison_parser.cpp"
    break;

  case 275: /* between_expr: operand BETWEEN operand AND operand  */
#line 1229 "bison_parser.y"
                                                   { (yyval.expr) = Expr::makeBetween((yyvsp[-4].expr), (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 5297 "bison_parser.cpp"
    break;

  case 276: /* column_name: IDENTIFIER  */
#line 1231 "bison_parser.y"
                         { (yyval.expr) = Expr::makeColumnRef((yyvsp[0].sval)); }
#line 5303 "bison_parser.cpp"
    break;

  case 277: /* column_name: IDENTIFIER '.' IDENTIFIER  */
#line 1232 "bison_parser.y"
                            { (yyval.expr) = Expr::makeColumnRef((yyvsp[-2].sval), (yyvsp[0].sval)); }
#line 5309 "bison_parser.cpp"
    break;

  case 278: /* column_name: qualified_name '.' IDENTIFIER  */
#line 1233 "bison_parser.y"
                                { (yyval.expr) = Expr::makeColumnRef((yyvsp[-2].table_name).schema, (yyvsp[-2].table_name).name, (yyvsp[0].sval)); }
#line 5315 "bison_parser.cpp"
    break;

  case 279: /* column_name: '*'  */
#line 1234 "bison_parser.y"
      { (yyval.expr) = Expr::makeStar(); }
#line 5321 "bison_parser.cpp"
    break;

  case 280: /* column_name: IDENTIFIER '.' '*'  */
#line 1235 "bison_parser.y"
                     { (yyval.expr) = Expr::makeStar((yyvsp[-2].sval)); }
#line 5327 "bison_parser.cpp"
    break;

  case 281: /* column_name: qualified_name '.' '*'  */
#line 1236 "bison_parser.y"
                         {
  (yyval.expr) = Expr::makeStar((yyvsp[-2].table_name).name);
  (yyval.expr)->schema = (yyvsp[-2].table_name).schema;
}
#line 5336 "bison_parser.cpp"
    break;

  case 289: /* string_literal: STRING  */
#line 1243 "bison_parser.y"
                        { (yyval.expr) = Expr::makeLiteral((yyvsp[0].sval)); }
#line 5342 "bison_parser.cpp"
    break;

  case 290: /* bool_literal: TRUE  */
#line 1245 "bison_parser.y"
                    { (yyval.expr) = Expr::makeLiteral(true); }
#line 5348 "bison_parser.cpp"
    break;

  case 291: /* bool_literal: FALSE  */
#line 1246 "bison_parser.y"
        { (yyval.expr) = Expr::makeLiteral(false); }
#line 5354 "bison_parser.cpp"
    break;

  case 292: /* num_literal: FLOATVAL  */
#line 1248 "bison_parser.y"
                       { (yyval.expr) = Expr::makeLiteral((yyvsp[0].fval)); }
#line 5360 "bison_parser.cpp"
    break;

  case 294: /* int_literal: INTVAL  */
#line 1251 "bison_parser.y"
                     { (yyval.expr) = Expr::makeLiteral((yyvsp[0].ival)); }
#line 5366 "bison_parser.cpp"
    break;

  case 295: /* null_literal: NULL  */
#line 1253 "bison_parser.y"
                    { (yyval.expr) = Expr::makeNullLiteral(); }
#line 5372 "bison_parser.cpp"
    break;

  case 296: /* date_literal: DATE STRING  */
#line 1255 "bison_parser.y"
                           {
  int day{0}, month{0}, year{0}, chars_parsed{0};
  // If the whole string is parsed, chars_parsed points to the terminating null byte after the last character
  if (sscanf((yyvsp[0].sval), "%4d-%2d-%2d%n", &day, &month, &year, &chars_parsed) != 3 || (yyvsp[0].sval)[chars_parsed] != 0) {
    free((yyvsp[0].sval));
    yyerror(&yyloc, result, scanner, "Found incorrect date format. Expected format: YYYY-MM-DD");
    YYERROR;
  }
  (yyval.expr) = Expr::makeDateLiteral((yyvsp[0].sval));
}
#line 5387 "bison_parser.cpp"
    break;

  case 297: /* interval_literal: INTVAL duration_field  */
#line 1266 "bison_parser.y"
                                         { (yyval.expr) = Expr::makeIntervalLiteral((yyvsp[-1].ival), (yyvsp[0].datetime_field)); }
#line 5393 "bison_parser.cpp"
    break;

  case 298: /* interval_literal: INTERVAL STRING datetime_field  */
#line 1267 "bison_parser.y"
                                 {
  int duration{0}, chars_parsed{0};
  // If the whole string is parsed, chars_parsed points to the terminating null byte after the last character
  if (sscanf((yyvsp[-1].sval), "%d%n", &duration, &chars_parsed) != 1 || (yyvsp[-1].sval)[chars_parsed] != 0) {
    free((yyvsp[-1].sval));
    yyerror(&yyloc, result, scanner, "Found incorrect interval format. Expected format: INTEGER");
    YYERROR;
  }
  free((yyvsp[-1].sval));
  (yyval.expr) = Expr::makeIntervalLiteral(duration, (yyvsp[0].datetime_field));
}
#line 5409 "bison_parser.cpp"
    break;

  case 299: /* interval_literal: INTERVAL STRING  */
#line 1278 "bison_parser.y"
                  {
  int duration{0}, chars_parsed{0};
  // 'seconds' and 'minutes' are the longest accepted interval qualifiers (7 chars) + null byte
  char unit_string[8];
  // If the whole string is parsed, chars_parsed points to the terminating null byte after the last character
  if (sscanf((yyvsp[0].sval), "%d %7s%n", &duration, unit_string, &chars_parsed) != 2 || (yyvsp[0].sval)[chars_parsed] != 0) {
    free((yyvsp[0].sval));
    yyerror(&yyloc, result, scanner, "Found incorrect interval format. Expected format: INTEGER INTERVAL_QUALIIFIER");
    YYERROR;
  }
  free((yyvsp[0].sval));

  DatetimeField unit;
  if (strcasecmp(unit_string, "second") == 0 || strcasecmp(unit_string, "seconds") == 0) {
    unit = kDatetimeSecond;
  } else if (strcasecmp(unit_string, "minute") == 0 || strcasecmp(unit_string, "minutes") == 0) {
    unit = kDatetimeMinute;
  } else if (strcasecmp(unit_string, "hour") == 0 || strcasecmp(unit_string, "hours") == 0) {
    unit = kDatetimeHour;
  } else if (strcasecmp(unit_string, "day") == 0 || strcasecmp(unit_string, "days") == 0) {
    unit = kDatetimeDay;
  } else if (strcasecmp(unit_string, "month") == 0 || strcasecmp(unit_string, "months") == 0) {
    unit = kDatetimeMonth;
  } else if (strcasecmp(unit_string, "year") == 0 || strcasecmp(unit_string, "years") == 0) {
    unit = kDatetimeYear;
  } else {
    yyerror(&yyloc, result, scanner, "Interval qualifier is unknown.");
    YYERROR;
  }
  (yyval.expr) = Expr::makeIntervalLiteral(duration, unit);
}
#line 5445 "bison_parser.cpp"
    break;

  case 300: /* param_expr: '?'  */
#line 1310 "bison_parser.y"
                 {
  (yyval.expr) = Expr::makeParameter(yylloc.total_column);
  (yyval.expr)->ival2 = yyloc.param_list.size();
  yyloc.param_list.push_back((yyval.expr));
}
#line 5455 "bison_parser.cpp"
    break;

  case 302: /* table_ref: table_ref_commalist ',' table_ref_atomic  */
#line 1319 "bison_parser.y"
                                                                        {
  (yyvsp[-2].table_vec)->push_back((yyvsp[0].table));
  auto tbl = new TableRef(kTableCrossProduct);
  tbl->list = (yyvsp[-2].table_vec);
  (yyval.table) = tbl;
}
#line 5466 "bison_parser.cpp"
    break;

  case 306: /* nonjoin_table_ref_atomic: '(' select_statement ')' opt_table_alias  */
#line 1328 "bison_parser.y"
                                                                                     {
  auto tbl = new TableRef(kTableSelect);
  tbl->select = (yyvsp[-2].select_stmt);
  tbl->alias = (yyvsp[0].alias_t);
  (yyval.table) = tbl;
}
#line 5477 "bison_parser.cpp"
    break;

  case 307: /* table_ref_commalist: table_ref_atomic  */
#line 1335 "bison_parser.y"
                                       {
  (yyval.table_vec) = new std::vector<TableRef*>();
  (yyval.table_vec)->push_back((yyvsp[0].table));
}
#line 5486 "bison_parser.cpp"
    break;

  case 308: /* table_ref_commalist: table_ref_commalist ',' table_ref_atomic  */
#line 1339 "bison_parser.y"
                                           {
  (yyvsp[-2].table_vec)->push_back((yyvsp[0].table));
  (yyval.table_vec) = (yyvsp[-2].table_vec);
}
#line 5495 "bison_parser.cpp"
    break;

  case 309: /* table_ref_name: table_name opt_table_alias  */
#line 1344 "bison_parser.y"
                                            {
  auto tbl = new TableRef(kTableName);
  tbl->schema = (yyvsp[-1].table_name).schema;
  tbl->name = (yyvsp[-1].table_name).name;
  tbl->alias = (yyvsp[0].alias_t);
  (yyval.table) = tbl;
}
#line 5507 "bison_parser.cpp"
    break;

  case 310: /* table_ref_name_no_alias: table_name  */
#line 1352 "bison_parser.y"
                                     {
  (yyval.table) = new TableRef(kTableName);
  (yyval.table)->schema = (yyvsp[0].table_name).schema;
  (yyval.table)->name = (yyvsp[0].table_name).name;
}
#line 5517 "bison_parser.cpp"
    break;

  case 311: /* table_name: IDENTIFIER  */
#line 1358 "bison_parser.y"
                        {
  (yyval.table_name).schema = nullptr;
  (yyval.table_name).name = (yyvsp[0].sval);
}
#line 5526 "bison_parser.cpp"
    break;

  case 313: /* qualified_name: IDENTIFIER '.' IDENTIFIER  */
#line 1364 "bison_parser.y"
                                           {
  (yyval.table_name).schema = (yyvsp[-2].sval);
  (yyval.table_name).name = (yyvsp[0].sval);
}
#line 5535 "bison_parser.cpp"
    break;

  case 314: /* opt_index_name: IDENTIFIER  */
#line 1369 "bison_parser.y"
                            { (yyval.sval) = (yyvsp[0].sval); }
#line 5541 "bison_parser.cpp"
    break;

  case 315: /* opt_index_name: %empty  */
#line 1370 "bison_parser.y"
              { (yyval.sval) = nullptr; }
#line 5547 "bison_parser.cpp"
    break;

  case 317: /* table_alias: AS IDENTIFIER '(' ident_commalist ')'  */
#line 1372 "bison_parser.y"
                                                            { (yyval.alias_t) = new Alias((yyvsp[-3].sval), (yyvsp[-1].str_vec)); }
#line 5553 "bison_parser.cpp"
    break;

  case 319: /* opt_table_alias: %empty  */
#line 1374 "bison_parser.y"
                                            { (yyval.alias_t) = nullptr; }
#line 5559 "bison_parser.cpp"
    break;

  case 320: /* alias: AS IDENTIFIER  */
#line 1376 "bison_parser.y"
                      { (yyval.alias_t) = new Alias((yyvsp[0].sval)); }
#line 5565 "bison_parser.cpp"
    break;

  case 321: /* alias: IDENTIFIER  */
#line 1377 "bison_parser.y"
             { (yyval.alias_t) = new Alias((yyvsp[0].sval)); }
#line 5571 "bison_parser.cpp"
    break;

  case 323: /* opt_alias: %empty  */
#line 1379 "bison_parser.y"
                                { (yyval.alias_t) = nullptr; }
#line 5577 "bison_parser.cpp"
    break;

  case 324: /* opt_locking_clause: opt_locking_clause_list  */
#line 1385 "bison_parser.y"
                                             { (yyval.locking_clause_vec) = (yyvsp[0].locking_clause_vec); }
#line 5583 "bison_parser.cpp"
    break;

  case 325: /* opt_locking_clause: %empty  */
#line 1386 "bison_parser.y"
              { (yyval.locking_clause_vec) = nullptr; }
#line 5589 "bison_parser.cpp"
    break;

  case 326: /* opt_locking_clause_list: locking_clause  */
#line 1388 "bison_parser.y"
                                         {
  (yyval.locking_clause_vec) = new std::vector<LockingClause*>();
  (yyval.locking_clause_vec)->push_back((yyvsp[0].locking_t));
}
#line 5598 "bison_parser.cpp"
    break;

  case 327: /* opt_locking_clause_list: opt_locking_clause_list locking_clause  */
#line 1392 "bison_parser.y"
                                         {
  (yyvsp[-1].locking_clause_vec)->push_back((yyvsp[0].locking_t));
  (yyval.locking_clause_vec) = (yyvsp[-1].locking_clause_vec);
}
#line 5607 "bison_parser.cpp"
    break;

  case 328: /* locking_clause: FOR row_lock_mode opt_row_lock_policy  */
#line 1397 "bison_parser.y"
                                                       {
  (yyval.locking_t) = new LockingClause();
  (yyval.locking_t)->rowLockMode = (yyvsp[-1].lock_mode_t);
  (yyval.locking_t)->rowLockWaitPolicy = (yyvsp[0].lock_wait_policy_t);
  (yyval.locking_t)->tables = nullptr;
}
#line 5618 "bison_parser.cpp"
    break;

  case 329: /* locking_clause: FOR row_lock_mode OF ident_commalist opt_row_lock_policy  */
#line 1403 "bison_parser.y"
                                                           {
  (yyval.locking_t) = new LockingClause();
  (yyval.locking_t)->rowLockMode = (yyvsp[-3].lock_mode_t);
  (yyval.locking_t)->tables = (yyvsp[-1].str_vec);
  (yyval.locking_t)->rowLockWaitPolicy = (yyvsp[0].lock_wait_policy_t);
}
#line 5629 "bison_parser.cpp"
    break;

  case 330: /* row_lock_mode: UPDATE  */
#line 1410 "bison_parser.y"
                       { (yyval.lock_mode_t) = RowLockMode::ForUpdate; }
#line 5635 "bison_parser.cpp"
    break;

  case 331: /* row_lock_mode: NO KEY UPDATE  */
#line 1411 "bison_parser.y"
                { (yyval.lock_mode_t) = RowLockMode::ForNoKeyUpdate; }
#line 5641 "bison_parser.cpp"
    break;

  case 332: /* row_lock_mode: SHARE  */
#line 1412 "bison_parser.y"
        { (yyval.lock_mode_t) = RowLockMode::ForShare; }
#line 5647 "bison_parser.cpp"
    break;

  case 333: /* row_lock_mode: KEY SHARE  */
#line 1413 "bison_parser.y"
            { (yyval.lock_mode_t) = RowLockMode::ForKeyShare; }
#line 5653 "bison_parser.cpp"
    break;

  case 334: /* opt_row_lock_policy: SKIP LOCKED  */
#line 1415 "bison_parser.y"
                                  { (yyval.lock_wait_policy_t) = RowLockWaitPolicy::SkipLocked; }
#line 5659 "bison_parser.cpp"
    break;

  case 335: /* opt_row_lock_policy: NOWAIT  */
#line 1416 "bison_parser.y"
         { (yyval.lock_wait_policy_t) = RowLockWaitPolicy::NoWait; }
#line 5665 "bison_parser.cpp"
    break;

  case 336: /* opt_row_lock_policy: %empty  */
#line 1417 "bison_parser.y"
              { (yyval.lock_wait_policy_t) = RowLockWaitPolicy::None; }
#line 5671 "bison_parser.cpp"
    break;

  case 338: /* opt_with_clause: %empty  */
#line 1423 "bison_parser.y"
                                            { (yyval.with_description_vec) = nullptr; }
#line 5677 "bison_parser.cpp"
    break;

  case 339: /* with_clause: WITH with_description_list  */
#line 1425 "bison_parser.y"
                                         { (yyval.with_description_vec) = (yyvsp[0].with_description_vec); }
#line 5683 "bison_parser.cpp"
    break;

  case 340: /* with_description_list: with_description  */
#line 1427 "bison_parser.y"
                                         {
  (yyval.with_description_vec) = new std::vector<WithDescription*>();
  (yyval.with_description_vec)->push_back((yyvsp[0].with_description_t));
}
#line 5692 "bison_parser.cpp"
    break;

  case 341: /* with_description_list: with_description_list ',' with_description  */
#line 1431 "bison_parser.y"
                                             {
  (yyvsp[-2].with_description_vec)->push_back((yyvsp[0].with_description_t));
  (yyval.with_description_vec) = (yyvsp[-2].with_description_vec);
}
#line 5701 "bison_parser.cpp"
    break;

  case 342: /* with_description: IDENTIFIER AS select_with_paren  */
#line 1436 "bison_parser.y"
                                                   {
  (yyval.with_description_t) = new WithDescription();
  (yyval.with_description_t)->alias = (yyvsp[-2].sval);
  (yyval.with_description_t)->select = (yyvsp[0].select_stmt);
}
#line 5711 "bison_parser.cpp"
    break;

  case 343: /* join_clause: table_ref_atomic NATURAL JOIN nonjoin_table_ref_atomic  */
#line 1446 "bison_parser.y"
                                                                     {
  (yyval.table) = new TableRef(kTableJoin);
  (yyval.table)->join = new JoinDefinition();
  (yyval.table)->join->type = kJoinNatural;
  (yyval.table)->join->left = (yyvsp[-3].table);
  (yyval.table)->join->right = (yyvsp[0].table);
}
#line 5723 "bison_parser.cpp"
    break;

  case 344: /* join_clause: table_ref_atomic opt_join_type JOIN table_ref_atomic ON join_condition  */
#line 1453 "bison_parser.y"
                                                                         {
  (yyval.table) = new TableRef(kTableJoin);
  (yyval.table)->join = new JoinDefinition();
  (yyval.table)->join->type = (JoinType)(yyvsp[-4].join_type);
  (yyval.table)->join->left = (yyvsp[-5].table);
  (yyval.table)->join->right = (yyvsp[-2].table);
  (yyval.table)->join->condition = (yyvsp[0].expr);
}
#line 5736 "bison_parser.cpp"
    break;

  case 345: /* join_clause: table_ref_atomic opt_join_type JOIN table_ref_atomic USING '(' ident_commalist ')'  */
#line 1461 "bison_parser.y"
                                                                                     {
  (yyval.table) = new TableRef(kTableJoin);
  (yyval.table)->join = new JoinDefinition();
  (yyval.table)->join->type = (yyvsp[-6].join_type);
  (yyval.table)->join->left = (yyvsp[-7].table);
  (yyval.table)->join->right = (yyvsp[-4].table);
  (yyval.table)->join->namedColumns = (yyvsp[-1].str_vec);
}
#line 5749 "bison_parser.cpp"
    break;

  case 346: /* opt_join_type: INNER  */
#line 1470 "bison_parser.y"
                      { (yyval.join_type) = kJoinInner; }
#line 5755 "bison_parser.cpp"
    break;

  case 347: /* opt_join_type: LEFT OUTER  */
#line 1471 "bison_parser.y"
             { (yyval.join_type) = kJoinLeft; }
#line 5761 "bison_parser.cpp"
    break;

  case 348: /* opt_join_type: LEFT  */
#line 1472 "bison_parser.y"
       { (yyval.join_type) = kJoinLeft; }
#line 5767 "bison_parser.cpp"
    break;

  case 349: /* opt_join_type: RIGHT OUTER  */
#line 1473 "bison_parser.y"
              { (yyval.join_type) = kJoinRight; }
#line 5773 "bison_parser.cpp"
    break;

  case 350: /* opt_join_type: RIGHT  */
#line 1474 "bison_parser.y"
        { (yyval.join_type) = kJoinRight; }
#line 5779 "bison_parser.cpp"
    break;

  case 351: /* opt_join_type: FULL OUTER  */
#line 1475 "bison_parser.y"
             { (yyval.join_type) = kJoinFull; }
#line 5785 "bison_parser.cpp"
    break;

  case 352: /* opt_join_type: OUTER  */
#line 1476 "bison_parser.y"
        { (yyval.join_type) = kJoinFull; }
#line 5791 "bison_parser.cpp"
    break;

  case 353: /* opt_join_type: FULL  */
#line 1477 "bison_parser.y"
       { (yyval.join_type) = kJoinFull; }
#line 5797 "bison_parser.cpp"
    break;

  case 354: /* opt_join_type: CROSS  */
#line 1478 "bison_parser.y"
        { (yyval.join_type) = kJoinCross; }
#line 5803 "bison_parser.cpp"
    break;

  case 355: /* opt_join_type: %empty  */
#line 1479 "bison_parser.y"
                       { (yyval.join_type) = kJoinInner; }
#line 5809 "bison_parser.cpp"
    break;

  case 359: /* ident_commalist: IDENTIFIER  */
#line 1490 "bison_parser.y"
                             {
  (yyval.str_vec) = new std::vector<char*>();
  (yyval.str_vec)->push_back((yyvsp[0].sval));
}
#line 5818 "bison_parser.cpp"
    break;

  case 360: /* ident_commalist: ident_commalist ',' IDENTIFIER  */
#line 1494 "bison_parser.y"
                                 {
  (yyvsp[-2].str_vec)->push_back((yyvsp[0].sval));
  (yyval.str_vec) = (yyvsp[-2].str_vec);
}
#line 5827 "bison_parser.cpp"
    break;


#line 5831 "bison_parser.cpp"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == SQL_HSQL_EMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (&yylloc, result, scanner, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= SQL_YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == SQL_YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc, result, scanner);
          yychar = SQL_HSQL_EMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp, result, scanner);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (&yylloc, result, scanner, YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != SQL_HSQL_EMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc, result, scanner);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp, result, scanner);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 1500 "bison_parser.y"


/*********************************
 ** Section 4: Additional C code
 *********************************/

/* empty */

    // clang-format on
