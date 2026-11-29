/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/teo/v20220901/model/InferenceProbe.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Teo::V20220901::Model;
using namespace std;

InferenceProbe::InferenceProbe() :
    m_probeTypeHasBeenSet(false),
    m_hTTPGetHasBeenSet(false),
    m_tCPSocketHasBeenSet(false),
    m_gRPCHasBeenSet(false),
    m_initialDelaySecondsHasBeenSet(false),
    m_periodSecondsHasBeenSet(false),
    m_timeoutSecondsHasBeenSet(false),
    m_successThresholdHasBeenSet(false),
    m_failureThresholdHasBeenSet(false)
{
}

CoreInternalOutcome InferenceProbe::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProbeType") && !value["ProbeType"].IsNull())
    {
        if (!value["ProbeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.ProbeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_probeType = string(value["ProbeType"].GetString());
        m_probeTypeHasBeenSet = true;
    }

    if (value.HasMember("HTTPGet") && !value["HTTPGet"].IsNull())
    {
        if (!value["HTTPGet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.HTTPGet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_hTTPGet.Deserialize(value["HTTPGet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_hTTPGetHasBeenSet = true;
    }

    if (value.HasMember("TCPSocket") && !value["TCPSocket"].IsNull())
    {
        if (!value["TCPSocket"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.TCPSocket` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_tCPSocket.Deserialize(value["TCPSocket"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_tCPSocketHasBeenSet = true;
    }

    if (value.HasMember("GRPC") && !value["GRPC"].IsNull())
    {
        if (!value["GRPC"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.GRPC` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gRPC.Deserialize(value["GRPC"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gRPCHasBeenSet = true;
    }

    if (value.HasMember("InitialDelaySeconds") && !value["InitialDelaySeconds"].IsNull())
    {
        if (!value["InitialDelaySeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.InitialDelaySeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_initialDelaySeconds = value["InitialDelaySeconds"].GetInt64();
        m_initialDelaySecondsHasBeenSet = true;
    }

    if (value.HasMember("PeriodSeconds") && !value["PeriodSeconds"].IsNull())
    {
        if (!value["PeriodSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.PeriodSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_periodSeconds = value["PeriodSeconds"].GetInt64();
        m_periodSecondsHasBeenSet = true;
    }

    if (value.HasMember("TimeoutSeconds") && !value["TimeoutSeconds"].IsNull())
    {
        if (!value["TimeoutSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.TimeoutSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeoutSeconds = value["TimeoutSeconds"].GetInt64();
        m_timeoutSecondsHasBeenSet = true;
    }

    if (value.HasMember("SuccessThreshold") && !value["SuccessThreshold"].IsNull())
    {
        if (!value["SuccessThreshold"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.SuccessThreshold` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_successThreshold = value["SuccessThreshold"].GetInt64();
        m_successThresholdHasBeenSet = true;
    }

    if (value.HasMember("FailureThreshold") && !value["FailureThreshold"].IsNull())
    {
        if (!value["FailureThreshold"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InferenceProbe.FailureThreshold` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_failureThreshold = value["FailureThreshold"].GetInt64();
        m_failureThresholdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void InferenceProbe::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_probeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProbeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_probeType.c_str(), allocator).Move(), allocator);
    }

    if (m_hTTPGetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HTTPGet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_hTTPGet.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_tCPSocketHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TCPSocket";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_tCPSocket.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gRPCHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GRPC";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gRPC.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_initialDelaySecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InitialDelaySeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_initialDelaySeconds, allocator);
    }

    if (m_periodSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_periodSeconds, allocator);
    }

    if (m_timeoutSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeoutSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeoutSeconds, allocator);
    }

    if (m_successThresholdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuccessThreshold";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_successThreshold, allocator);
    }

    if (m_failureThresholdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureThreshold";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_failureThreshold, allocator);
    }

}


string InferenceProbe::GetProbeType() const
{
    return m_probeType;
}

void InferenceProbe::SetProbeType(const string& _probeType)
{
    m_probeType = _probeType;
    m_probeTypeHasBeenSet = true;
}

bool InferenceProbe::ProbeTypeHasBeenSet() const
{
    return m_probeTypeHasBeenSet;
}

InferenceProbeHTTPGetConfig InferenceProbe::GetHTTPGet() const
{
    return m_hTTPGet;
}

void InferenceProbe::SetHTTPGet(const InferenceProbeHTTPGetConfig& _hTTPGet)
{
    m_hTTPGet = _hTTPGet;
    m_hTTPGetHasBeenSet = true;
}

bool InferenceProbe::HTTPGetHasBeenSet() const
{
    return m_hTTPGetHasBeenSet;
}

InferenceProbeTCPSocketConfig InferenceProbe::GetTCPSocket() const
{
    return m_tCPSocket;
}

void InferenceProbe::SetTCPSocket(const InferenceProbeTCPSocketConfig& _tCPSocket)
{
    m_tCPSocket = _tCPSocket;
    m_tCPSocketHasBeenSet = true;
}

bool InferenceProbe::TCPSocketHasBeenSet() const
{
    return m_tCPSocketHasBeenSet;
}

InferenceProbeGRPCConfig InferenceProbe::GetGRPC() const
{
    return m_gRPC;
}

void InferenceProbe::SetGRPC(const InferenceProbeGRPCConfig& _gRPC)
{
    m_gRPC = _gRPC;
    m_gRPCHasBeenSet = true;
}

bool InferenceProbe::GRPCHasBeenSet() const
{
    return m_gRPCHasBeenSet;
}

int64_t InferenceProbe::GetInitialDelaySeconds() const
{
    return m_initialDelaySeconds;
}

void InferenceProbe::SetInitialDelaySeconds(const int64_t& _initialDelaySeconds)
{
    m_initialDelaySeconds = _initialDelaySeconds;
    m_initialDelaySecondsHasBeenSet = true;
}

bool InferenceProbe::InitialDelaySecondsHasBeenSet() const
{
    return m_initialDelaySecondsHasBeenSet;
}

int64_t InferenceProbe::GetPeriodSeconds() const
{
    return m_periodSeconds;
}

void InferenceProbe::SetPeriodSeconds(const int64_t& _periodSeconds)
{
    m_periodSeconds = _periodSeconds;
    m_periodSecondsHasBeenSet = true;
}

bool InferenceProbe::PeriodSecondsHasBeenSet() const
{
    return m_periodSecondsHasBeenSet;
}

int64_t InferenceProbe::GetTimeoutSeconds() const
{
    return m_timeoutSeconds;
}

void InferenceProbe::SetTimeoutSeconds(const int64_t& _timeoutSeconds)
{
    m_timeoutSeconds = _timeoutSeconds;
    m_timeoutSecondsHasBeenSet = true;
}

bool InferenceProbe::TimeoutSecondsHasBeenSet() const
{
    return m_timeoutSecondsHasBeenSet;
}

int64_t InferenceProbe::GetSuccessThreshold() const
{
    return m_successThreshold;
}

void InferenceProbe::SetSuccessThreshold(const int64_t& _successThreshold)
{
    m_successThreshold = _successThreshold;
    m_successThresholdHasBeenSet = true;
}

bool InferenceProbe::SuccessThresholdHasBeenSet() const
{
    return m_successThresholdHasBeenSet;
}

int64_t InferenceProbe::GetFailureThreshold() const
{
    return m_failureThreshold;
}

void InferenceProbe::SetFailureThreshold(const int64_t& _failureThreshold)
{
    m_failureThreshold = _failureThreshold;
    m_failureThresholdHasBeenSet = true;
}

bool InferenceProbe::FailureThresholdHasBeenSet() const
{
    return m_failureThresholdHasBeenSet;
}

