# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asteroids_interfaces:msg/GameState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GameState(type):
    """Metaclass of message 'GameState'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('asteroids_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'asteroids_interfaces.msg.GameState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__game_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__game_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__game_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__game_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__game_state

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GameState(metaclass=Metaclass_GameState):
    """Message class 'GameState'."""

    __slots__ = [
        '_score',
        '_lives',
        '_level',
        '_player_x',
        '_player_y',
        '_player_angle',
        '_game_over',
    ]

    _fields_and_field_types = {
        'score': 'int32',
        'lives': 'int32',
        'level': 'int32',
        'player_x': 'float',
        'player_y': 'float',
        'player_angle': 'float',
        'game_over': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.score = kwargs.get('score', int())
        self.lives = kwargs.get('lives', int())
        self.level = kwargs.get('level', int())
        self.player_x = kwargs.get('player_x', float())
        self.player_y = kwargs.get('player_y', float())
        self.player_angle = kwargs.get('player_angle', float())
        self.game_over = kwargs.get('game_over', bool())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.score != other.score:
            return False
        if self.lives != other.lives:
            return False
        if self.level != other.level:
            return False
        if self.player_x != other.player_x:
            return False
        if self.player_y != other.player_y:
            return False
        if self.player_angle != other.player_angle:
            return False
        if self.game_over != other.game_over:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def score(self):
        """Message field 'score'."""
        return self._score

    @score.setter
    def score(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'score' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'score' field must be an integer in [-2147483648, 2147483647]"
        self._score = value

    @builtins.property
    def lives(self):
        """Message field 'lives'."""
        return self._lives

    @lives.setter
    def lives(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'lives' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'lives' field must be an integer in [-2147483648, 2147483647]"
        self._lives = value

    @builtins.property
    def level(self):
        """Message field 'level'."""
        return self._level

    @level.setter
    def level(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'level' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'level' field must be an integer in [-2147483648, 2147483647]"
        self._level = value

    @builtins.property
    def player_x(self):
        """Message field 'player_x'."""
        return self._player_x

    @player_x.setter
    def player_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'player_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'player_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._player_x = value

    @builtins.property
    def player_y(self):
        """Message field 'player_y'."""
        return self._player_y

    @player_y.setter
    def player_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'player_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'player_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._player_y = value

    @builtins.property
    def player_angle(self):
        """Message field 'player_angle'."""
        return self._player_angle

    @player_angle.setter
    def player_angle(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'player_angle' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'player_angle' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._player_angle = value

    @builtins.property
    def game_over(self):
        """Message field 'game_over'."""
        return self._game_over

    @game_over.setter
    def game_over(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'game_over' field must be of type 'bool'"
        self._game_over = value
