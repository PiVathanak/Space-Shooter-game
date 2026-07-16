# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asteroids_interfaces:msg/ShipCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ShipCommand(type):
    """Metaclass of message 'ShipCommand'."""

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
                'asteroids_interfaces.msg.ShipCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__ship_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__ship_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__ship_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__ship_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__ship_command

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ShipCommand(metaclass=Metaclass_ShipCommand):
    """Message class 'ShipCommand'."""

    __slots__ = [
        '_thrust',
        '_rotation',
        '_fire_main',
        '_fire_secondary',
        '_shield_activate',
    ]

    _fields_and_field_types = {
        'thrust': 'float',
        'rotation': 'float',
        'fire_main': 'boolean',
        'fire_secondary': 'boolean',
        'shield_activate': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.thrust = kwargs.get('thrust', float())
        self.rotation = kwargs.get('rotation', float())
        self.fire_main = kwargs.get('fire_main', bool())
        self.fire_secondary = kwargs.get('fire_secondary', bool())
        self.shield_activate = kwargs.get('shield_activate', bool())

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
        if self.thrust != other.thrust:
            return False
        if self.rotation != other.rotation:
            return False
        if self.fire_main != other.fire_main:
            return False
        if self.fire_secondary != other.fire_secondary:
            return False
        if self.shield_activate != other.shield_activate:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def thrust(self):
        """Message field 'thrust'."""
        return self._thrust

    @thrust.setter
    def thrust(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'thrust' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thrust' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thrust = value

    @builtins.property
    def rotation(self):
        """Message field 'rotation'."""
        return self._rotation

    @rotation.setter
    def rotation(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'rotation' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rotation' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rotation = value

    @builtins.property
    def fire_main(self):
        """Message field 'fire_main'."""
        return self._fire_main

    @fire_main.setter
    def fire_main(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'fire_main' field must be of type 'bool'"
        self._fire_main = value

    @builtins.property
    def fire_secondary(self):
        """Message field 'fire_secondary'."""
        return self._fire_secondary

    @fire_secondary.setter
    def fire_secondary(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'fire_secondary' field must be of type 'bool'"
        self._fire_secondary = value

    @builtins.property
    def shield_activate(self):
        """Message field 'shield_activate'."""
        return self._shield_activate

    @shield_activate.setter
    def shield_activate(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'shield_activate' field must be of type 'bool'"
        self._shield_activate = value
